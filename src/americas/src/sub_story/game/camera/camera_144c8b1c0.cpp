#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c8b1c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/system/system_144c8af80.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

uint64_t class_1466ffa50::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c8b1c0_32 *v1;
    struct s_144c8b1c0_34 *v2;
    struct s_1450bc1b0_1 *v3;
    uint32_t v4, v7, v8, v10;
    uint64_t v5;
    struct s_144c8b1c0_35 *v6;
    struct s_144c8b1c0_33 *v9;
    struct s_1452e2b10_0 *v11;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_48[24];

    v1 = (struct s_144c8b1c0_32 *)this->f0x98_64;
    if (v1 == NULL || a3 != 3 || v1->f0x10_16 != 3) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144c8b1c0_32 *)this->f0x8_64;
    if (*(uint32_u *)(((char *)((void *)v1)) + 60) == 0) {
        return (uint64_t)v1;
    }
    if (*(uint32_u *)(((char *)((void *)v1)) + 56) == 0) {
        return (uint64_t)v1;
    }
    *(ptr_u *)local_68 = (void *)&g_14670dcb0;
    *(uint128_t *)&local_68[16] = 0;
    *(uint128_u *)&local_48[8] = 0;
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 160)), &local_70);
    v2 = (struct s_144c8b1c0_34 *)local_70;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v4 = v2->f0x110_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            v3 = NULL;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                v3 = NULL;
            } else {
                v7 = v6->f0x30_32;
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v3 = (struct s_1450bc1b0_1 *)((((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0);
            }
        }
    }
    sub_1450bc1b0(((struct s_140030be0_0 *)(local_48)), v3);
    v9 = (struct s_144c8b1c0_33 *)this->f0x8_64;
    *(uint128_t *)&local_68[16] = *(uint128_t *)(((char *)((void *)v9)) + 80);
    v10 = v9->f0x60_32;
    if (v10 == 2) {
        *(uint16_u *)&local_48[21] = 256;
    } else if (v10 == 1) {
        *(uint16_u *)&local_48[21] = 1;
    } else if (v10 == 0) {
        *(uint16_u *)&local_48[21] = 0;
    }
    local_70 = v9->f0x38_64;
    v1 = (struct s_144c8b1c0_32 *)sub_1432137a0(((struct s_140196350_32 *)(&local_70)), ((struct s_140741eb0_33 *)(local_68)));
    *(ptr_u *)local_68 = (void *)&g_14670dcb0;
    v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_48[8]));
    if (v11 != NULL) {
        v1 = (struct s_144c8b1c0_32 *)sub_1452e2b10(v11, *(uint16_u *)local_48);
    }
    return (uint64_t)v1;
}
