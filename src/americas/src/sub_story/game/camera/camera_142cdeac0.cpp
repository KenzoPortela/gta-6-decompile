#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142cdeac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_141bab940.h"
#include "americas/src/sub_story/game/camera/camera_142cdea50.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

uint64_t class_14634e540::vf20(struct s_14055b390_1 *a2)
{
    struct s_142cdeac0_32 *v1;
    void *v2, *v15, *v18;
    struct s_142cdeac0_33 *v3;
    struct s_142cdeac0_34 *v4;
    uint32_t v5, v9, v10, v13, v17;
    uint64_t v6, v8;
    struct s_142cdeac0_36 *v7;
    uint8_t v11;
    struct s_142cdeac0_35 *v12;
    uint128_t v14, v16, v19;
    struct class_146663950 *v20;
    uint8_t local_260[40];
    uint8_t local_238[312];

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (void *)(v1->f0x0_64 + (*(uint32_u *)a2->f0x108_64 & 0x1ffff) * v1->f0x8_32);
    v3 = (struct s_142cdeac0_33 *)sub_144dd7540(*(uint32_u *)(((char *)(v2)) + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142cdeac0_34 *)v3->f0x898_64;
    if (v4 == NULL) {
        return 0;
    }
    ((struct class_14666b770 *)((struct class_14666b770 *)local_238))->ctor();
    v5 = *(uint32_u *)&local_238[64];
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 != 0x1ffff) {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x30_32;
            v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
            v8 = (((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        }
    } else {
        v8 = 0;
    }
    if (v8 != (uint64_t)v4) {
        v11 = v4->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v4 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        *(uint32_u *)&local_238[64] = (((uint32_t)v11 & 0x1f) << 17) | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000) | v13;
    }
    if (*(uint32_u *)&local_238[112] != 7) {
        *(uint32_u *)&local_238[112] = 7;
    }
    if (*(uint32_u *)&local_238[136] != 0) {
        *(uint32_u *)&local_238[136] = 0;
    }
    v14 = *(uint64_u *)&local_238[200];
    *(uint64_u *)&local_260[32] = this->f0x40_64;
    v15 = ((char *)((void *)this)) + 48;
    v16 = *(uint128_u *)v15;
    *(uint128_u *)&local_260[16] = v16;
    if ((((uint128_t)this->f0x40_64 ^ v14) | (v16 ^ *(uint128_u *)&local_238[184])) != 0) {
        *(uint64_u *)&local_238[200] = this->f0x40_64;
        *(uint128_u *)&local_238[184] = *(uint128_u *)v15;
    }
    if (this->f0x48_8 == 0) {
        v17 = *(uint32_u *)&local_238[184];
        if (((uint8_t)v17 & 1) == 0) {
            *(uint32_u *)&local_238[184] = v17 | 1;
        }
    }
    v18 = ((char *)((void *)this)) + 32;
    v19 = sub_144e2d5a0(((struct s_140341340_1 *)(v18)), ((struct s_1400016d0_33 *)(v2)), local_260, 0, 0);
    *(uint32_u *)&local_238[308] = v_select32x4(insert128(v19, (uint32_t)-(int32_t)!(as_f32((uint32_t)v19) <= 0.0f), 0, 32), v19, u128(0x3f8000003f800000, 0x3f8000003f800000));
    v20 = (struct class_146663950 *)sub_141bab940(((struct s_1417731a0_1 *)(local_238)));
    return (uint64_t)v20;
}
