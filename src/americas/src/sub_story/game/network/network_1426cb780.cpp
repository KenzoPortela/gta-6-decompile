#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426cb780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"

uint64_t class_14625cbb0::vf56(struct class_1463b7370 *a2, struct s_14045dc30_0 *a3)
{
    uint32_t v1, v2, v4, v8, v9, v10, v13;
    struct s_1426cb780_32 *v3;
    uint64_t v5, v7;
    struct s_1426cb780_34 *v6;
    uint8_t v11;
    struct s_1426cb780_33 *v12;

    v1 = this->f0x138_32;
    if (v1 == -1) {
        v2 = this->f0x134_32;
        if (v2 == 160 || v2 == 39) {
            a3->f0x0_32 = 2;
        } else {
            a3->f0x0_32 = 5;
        }
    } else {
        a3->f0x0_32 = v1;
        a3->f0x4_64 = this->f0x13c_64;
        a3->f0xc_32 = this->f0x144_32;
    }
    *(uint128_t *)(((char *)((void *)a2)) + 320) = *(uint128_t *)sub_140420340(this);
    v3 = (struct s_1426cb780_32 *)sub_1404e2c40(this->f0xf4_32);
    v4 = a2->f0x130_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v8 = v6->f0x30_32;
            v9 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            v7 = (((v4 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64 : 0;
        }
    } else {
        v7 = 0;
    }
    if (v7 == (uint64_t)v3) {
        a2->f0x16c_8 = a2->f0x16c_8 | 4;
        return (uint64_t)v3;
    }
    if (v3 == NULL) {
        v10 = 0x1ffff;
    } else {
        v11 = v3->f0x30_8;
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v11 << 3))));
        v13 = (uint32_t)(((uint64_t)v3 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v10 = (((uint32_t)v11 & 0x1f) << 17) | v13 | ((*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) << 5) & 0xffc00000);
        v3 = (struct s_1426cb780_32 *)(uint64_t)v13;
    }
    a2->f0x130_32 = v10;
    a2->f0x16c_8 = a2->f0x16c_8 | 4;
    return (uint64_t)v3;
}
