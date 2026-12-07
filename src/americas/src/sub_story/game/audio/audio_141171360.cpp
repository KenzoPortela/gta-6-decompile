#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141171360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_140198f40.h"
#include "americas/src/sub_story/game/peds/peds_1403e2150.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

struct class_146682370 *class_146682370::vf0(uint32_t a2)
{
    struct s_141171360_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575e0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_146682370::ctor_2()
{
    int32_t v1;
    uint64_t v2, v8, v10, v12, v14;
    void *v3;
    struct s_141171440_32 *v4;
    uint32_t v5, v6, v7, v9, v11;
    bool v13;

    this->vt = ((struct class_146682370_vtbl *)((void *)&g_146682370));
    v1 = this->f0x14_32;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0x18_64 + (v2 << 3));
            if (v3 == NULL) goto continue_b6;
            sub_141171580(v3);
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e575a0));
            v5 = ((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
            v7 = (v6 & 0x7f000000) != 0 ? v6 : (v5 & 0xffffff) | 0x1000000;
            v8 = v4->f0x20_64;
            v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
            v11 = v7 & 0x7f000000;
            v10 = v7 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v8 & 0xffffff) | v11;
                v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v8, ((v8 & 0xffffffff00000000) | v10) + 0x100000000);
                v13 = v8 == v12;
                if (v8 != v12) {
                    v8 = v13 ? v8 : v12;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        continue_b6:
            v2 = v2 + 1;
        } while (v2 != (uint64_t)v1);
    }
    sub_1411715b0(this->f0x70_64);
    this->f0x14_32 = 0;
    v14 = this->f0x18_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

void sub_141171580(void *a1)
{
    struct s_1450cb0e0_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1450cb0e0(v1, a1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1411715b0(uint64_t a1)
{
    uint32_t v1, v2, v19, v22, v23;
    uint64_t v3, v4, v5, v6, v8, v11, v14, v15, v16, v17, v18, v20, v21;
    void *v7, *v10, *v13;
    uint8_t v9, v12;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149edd990;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v5 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v4 = *(uint64_u *)&g_149edd998;
    v6 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v2;
    v7 = (void *)(v4 + (v6 << 4));
    v8 = *(uint64_u *)v7;
    v9 = v8 != 0;
    if (__builtin_expect(!!(((v8 == a1) | (v8 == 0)) == 0), 0)) {
        v10 = (void *)(v4 + 16);
        for (;;) {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v4) >> 4) & v2;
            v7 = (void *)(v4 + (v6 << 4));
            v11 = *(uint64_u *)v7;
            v12 = v11 != 0;
            v9 = v12;
            if ((v12 & (v11 != a1)) == 0) break;
        }
    }
    if (v9 == 0) {
        return;
    }
    v13 = (void *)(v4 + ((uint64_t)((uint32_t)(((uint64_t)v7 - v4 + 16) >> 4) & v2) << 4));
    v14 = *(uint64_u *)v13;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = v1;
        for (;;) {
            v16 = (uint32_t)v15;
            v17 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
            v18 = ((v17 >> 33) ^ v17) * 0xc4ceb9fe1a85ec53;
            v19 = v15 - 1;
            v20 = ((uint64_t)(((uint32_t)(v18 >> 33) ^ (uint32_t)v18) & v19) << 4) + v4;
            if ((uint64_t)v7 < v20) {
                v21 = v16;
            } else {
                v21 = 0;
            }
            if ((uint64_t)v13 >= v20) {
                v16 = 0;
            }
            if ((uint32_t)(((v21 << 4) + (uint64_t)v7 - v20) >> 4) >= (uint32_t)(((v16 << 4) + (uint64_t)v13 - v20) >> 4)) {
                v22 = v19;
            } else {
                *(uint128_u *)v7 = *(uint128_u *)v13;
                v23 = *(uint32_u *)&g_149edd990;
                v4 = *(uint64_u *)&g_149edd998;
                v22 = v23 - 1;
                v15 = v23;
                v7 = v13;
            }
            v13 = (void *)(v4 + ((uint64_t)(v22 & (uint32_t)(((uint64_t)v13 - v4 + 16) >> 4)) << 4));
            v14 = *(uint64_u *)v13;
            if (v14 == 0) break;
        }
    }
    *(uint64_u *)v7 = 0;
    *(uint32_u *)&g_149edd994 = *(uint32_u *)&g_149edd994 - 1;
    return;
}
