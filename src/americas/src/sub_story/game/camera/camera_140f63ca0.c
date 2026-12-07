#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f63ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140f63ca0(struct s_140f63ca0_0 *a1, uint32_t a2, struct s_140f63ca0_2 *a3)
{
    uint64_t v1, v3, v4, v10, v14, v16, v17, v21, v22, v23, v24;
    struct s_140f63ca0_38 *v2;
    struct s_140f63ca0_34 *v5;
    struct s_140f63ca0_35 *v6;
    struct s_140f63ca0_36 *v7;
    uint32_t v8, v12, v15, v18, v19;
    uint8_t v9;
    void *v11, *v13, *v20;
    uint8_t local_230[16];
    uint8_t local_220[31];
    uint8_t local_201[89];
    uint8_t local_180[31];
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    v1 = sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    *(uint32_u *)local_230 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_230[4] = 0xffffffff;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_230[4] = 0xffffffff;
    }
    *(uint64_u *)&local_230[8] = 0xffffffff;
    sub_144f97310(local_220, v1, local_230, 0);
    sub_1400fb230(local_220, local_180);
    sub_1400fb340(local_180, local_e0);
    v3 = *(uint64_u *)&local_161[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_201[81];
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    sub_1400fb180(local_e0, local_180);
    sub_1400fb0d0(local_e0, local_220);
    for (;;) {
        if ((uint8_t)sub_144f97150(local_180, local_220) == 0) break;
        v5 = (struct s_140f63ca0_34 *)sub_144f97140(local_180);
        v6 = (struct s_140f63ca0_35 *)v5->f0x78_64;
        if (v6 == NULL) goto continue_b26;
        v7 = (struct s_140f63ca0_36 *)v6->f0x28_64;
        if (v7 == NULL) goto continue_b26;
        v8 = *(uint32_u *)(v7->f0x10_64 + 52);
        if (v8 == 0x3863ae7b) goto continue_b26;
        v9 = a2 != 1;
        v10 = sub_140f63f90(a1->f0x9c_32, v5->f0x50_32);
        if (a2 != 0 && v9 == (uint8_t)v10) goto continue_b26;
        v11 = (void *)a3->f0x8_64;
        v12 = a3->f0x4_32;
        if (v12 != 0) {
            v13 = v11;
            v14 = (uint64_t)v12 << 3;
            do {
                if (v8 != *(uint32_u *)v13) goto continue_140f63e29;
                v15 = (uint32_t)(((uint64_t)v13 - (uint64_t)v11) >> 3);
                if (v12 <= v15) break;
                v16 = (uint64_t)v11 + ((uint64_t)v15 << 3) + 4;
                *(uint32_u *)v16 = *(uint32_u *)v16 + 1;
                goto continue_b26;
            continue_140f63e29:
                v13 = v13 + 8;
                v14 = v14 - 8;
            } while (v14 != 0);
        }
        if (__builtin_expect(!!(v12 != a3->f0x0_32), 0)) {
            v17 = v12;
        } else {
            v18 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            v11 = (void *)sub_144d9c140(4, (uint64_t)v18 << 3);
            v19 = a3->f0x4_32;
            if (v19 != 0) {
                v20 = (void *)a3->f0x8_64;
                if (__builtin_expect(!!(v19 != 1), 0)) {
                    if (v19 != 2) {
                        memcpy(v11, v20, (uint64_t)v19 << 3);
                    } else {
                        *(uint128_u *)v11 = *(uint128_u *)v20;
                    }
                } else {
                    *(uint64_u *)v11 = *(uint64_u *)v20;
                }
            }
            v21 = a3->f0x8_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            a3->f0x8_64 = (uint64_t)v11;
            a3->f0x0_32 = v18;
            v17 = a3->f0x4_32;
        }
        a3->f0x4_32 = (uint32_t)v17 + 1;
        *(uint64_u *)(v11 + (v17 << 3)) = (uint64_t)v8 | 0x100000000;
    continue_b26:
        sub_144f97160(local_180);
    }
    v22 = *(uint64_u *)&local_201[81];
    if (v22 != 0) {
        ((fn_t)v22)((uint64_t)local_201 & 0xfffffffffffffff0);
    }
    v23 = *(uint64_u *)&local_161[81];
    if (v23 != 0) {
        ((fn_t)v23)((uint64_t)local_161 & 0xfffffffffffffff0);
    }
    v24 = *(uint64_u *)&local_c1[81];
    if (v24 != 0) {
        ((fn_t)v24)((uint64_t)local_c1 & 0xfffffffffffffff0);
    }
    return;
}

int32_t sub_140f63f90(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    bool v2;

    v1 = sub_1450e1520(a1);
    v2 = v1 == 0;
    if (!v2) {
        v1 = sub_140f63fd0(v1, a2);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 | (uint8_t)v1) & 1);
}

int8_t sub_140f63fd0(void *a1, int32_t a2)
{
    struct s_140f63fd0_32 *v1;

    if (__builtin_expect(!!(a2 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0), 0)) {
        v1 = (struct s_140f63fd0_32 *)&g_14ab6c948;
    } else {
        v1 = a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136;
    }
    return v1->f0x0_64 == v1->f0x8_64;
}
