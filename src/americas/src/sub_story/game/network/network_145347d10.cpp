#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145347d10.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/audio/audio_14061ae30.h"
#include "americas/src/sub_story/game/network/network_140865940.h"
#include "americas/src/sub_story/game/camera/camera_140a306d0.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/task/ai_144dd54c0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd5810.h"
#include "americas/src/sub_story/game/renderer/renderer_1450024e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bfbd0.h"

int8_t class_146678840::vf2(struct s_140006c10_32 *a2)
{
    struct s_145347d10_33 *v1;
    uint16_t v2;
    uint32_t v3;

    sub_144dd5550(((struct s_144dd5550_0 *)(*(uint64_u *)(this->f0x28_64 + 16))), this->f0xc_32);
    ((struct class_14668bc00 *)((struct class_14668bc00 *)this))->vf2(a2);
    sub_144dd5810(((struct s_144dd5550_0 *)(*(uint64_u *)(this->f0x28_64 + 16))));
    v1 = (struct s_145347d10_33 *)this->f0x38_64;
    v2 = v1->f0xcc_16;
    v3 = v1->f0xc0_32;
    if ((uint16_t)(v3 ^ (v3 >> 16)) % v2 == v1->f0xce_16) {
        if (((uint16_t)(v3 >> 16) ^ this->f0xe8_16) % v2 != v1->f0xd0_16) {
            this->f0x8_8 = this->f0x8_8 | 8;
        }
    }
    return 1;
}

int8_t class_14668bc00::vf2(struct s_140006c10_32 *a2)
{
    uint128_t v1, v3, v5;
    uint64_t v2, v4, v6;
    struct s_145347da0_34 *v7, *v8, *v9, *v10;
    uint16_t v11, v12;
    uint8_t local_c0[8];
    uint8_t local_b8[32];
    uint8_t local_98[96];

    *(ptr_u *)local_c0 = (void *)sub_1450bfbf0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, local_c0, 8);
    *(ptr_u *)&local_b8[24] = (void *)sub_1450bfbd0;
    v1 = *(uint128_u *)local_b8;
    v2 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_98[80] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_98[88] = v2;
    *(ptr_u *)local_c0 = (void *)sub_145002520;
    *(uint128_u *)&local_98[64] = v1;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, local_c0, 8);
    *(ptr_u *)&local_b8[24] = (void *)sub_1450024e0;
    *(ptr_u *)local_c0 = (void *)sub_1448b4cd0;
    v3 = *(uint128_u *)local_b8;
    v4 = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_98[24] = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_98[16] = v4;
    *(uint128_u *)local_98 = v3;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_b8)), this, 0, local_c0, 8);
    *(uint8_t *)local_c0 = 0;
    *(ptr_u *)&local_b8[24] = (void *)sub_1403b4dc0;
    v5 = *(uint128_u *)local_b8;
    v6 = *(uint64_u *)&local_b8[24];
    *(uint64_u *)&local_98[48] = *(uint64_u *)&local_b8[16];
    *(uint64_u *)&local_98[56] = v6;
    *(uint128_u *)&local_98[32] = v5;
    sub_14061ae30(((struct class_14667eea0 *)(this->f0x40_64)), a2->f0xc_32, local_98, local_c0);
    if (*(uint8_t *)local_c0 == 1) {
        if ((*(uint8_t *)(*(uint64_u *)(this->f0x40_64 + 24) + 84) & 1) == 0) {
            *(uint64_u *)local_b8 = 0;
            *(uint32_u *)&local_b8[8] = 0xd0016;
            v7 = (struct s_145347da0_34 *)this->f0x30_64;
            while (v7 != NULL) {
                v8 = (struct s_145347da0_34 *)v7->f0x10_64;
                VCALL(v7, 2)(v7, local_b8);
                v7 = v8;
            }
        } else {
            *(uint64_u *)local_b8 = 0;
            *(uint32_u *)&local_b8[8] = 0xd0015;
            v9 = (struct s_145347da0_34 *)this->f0x30_64;
            while (v9 != NULL) {
                v10 = (struct s_145347da0_34 *)v9->f0x10_64;
                VCALL(v9, 2)(v9, local_b8);
                v9 = v10;
            }
        }
    }
    v11 = this->f0x8_16;
    if (*(uint64_u *)(this->f0x40_64 + 24) == 0) {
        v12 = (uint32_t)v11 | 8;
    } else {
        v12 = (uint32_t)v11 & 0xfff7;
    }
    this->f0x8_16 = v12;
    return 1;
}
