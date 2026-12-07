#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411daac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_140069300.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_14026cce0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/script/script_140e66ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1411daac0(struct s_1411daac0_0 *a1, uint32_t a2)
{
    struct s_1411daac0_33 *v1;
    uint32_t v2, v4, v6;
    uint64_t v3, v8;
    struct s_1411daac0_34 *v5;
    void *v7;
    uint8_t local_28[16];

    v1 = (struct s_1411daac0_33 *)sub_144f91750(a2);
    if (v1 == NULL) {
        sub_1411dabf0(*(uint64_u *)&g_14ab5d000, a1); return;
    }
    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    sub_1453b7790(local_28);
    sub_1411dacb0(a1, v1);
    v2 = v1->f0x48_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        do {
            v4 = *(uint32_u *)((void *)v1 + (v3 << 2) + 40);
            if ((v4 & 0x3f8000) != 0x138000) goto continue_1411dab19;
            v5 = *(ptr_u *)&g_14ab7f7c8;
            v6 = v4 & 0x7fff;
            if ((~*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & v5->f0x30_32) != 0) break;
            v7 = (void *)v5->f0x0_64;
            if (v7 == NULL) break;
            v8 = v6 * v5->f0x8_32;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            sub_1411dabc0(a1->f0x9c_32, (uint8_t)((*(uint32_u *)(v7 + v8 + 40) >> 16) & 1));
            break;
        continue_1411dab19:
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    while (*(uint32_u *)local_28 != 0) {
        sub_1453b77c0(local_28);
    }
    sub_1411dabf0(*(uint64_u *)&g_14ab5d000, a1); return;
}

void sub_1411dabc0(uint32_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144db6340(a1) + 1696;
    v2 = *(uint32_u *)v1;
    *(uint32_u *)v1 = ((uint32_t)(a2 ^ (uint8_t)v2) & 1) ^ v2;
    return;
}

int32_t sub_1411dabf0(struct s_140069300_0 *a1, struct s_1411dabf0_1 *a2)
{
    struct s_1411dabf0_32 *v1;
    struct s_1411dabf0_33 *v2;
    int32_t v3;
    uint32_t v4;
    struct s_1411dabf0_34 *v5;
    uint8_t local_21;

    if ((a2->f0xb0_8 & 0x10) != 0) {
        v1 = (struct s_1411dabf0_32 *)sub_144e258f0(a2);
        if (v1 != NULL) {
            if ((uint8_t)sub_144e3f970(v1->f0x170_64, 0) != 0) {
                return 0;
            }
        }
    }
    v2 = (struct s_1411dabf0_33 *)sub_144eb0080(a2->f0x9c_32);
    if (v2 != NULL) {
        if (v2->f0x60_8 != 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1433e4290(a2) == 0), 0)) {
        return 0xffffffff;
    }
    local_21 = 0;
    v3 = (uint32_t)sub_1433e4300(a1, a2, &local_21);
    if (local_21 != 0) {
        v4 = v3;
    } else {
        v4 = v3 + (uint32_t)sub_1433e43e0(a1, a2, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v3 > 0));
    }
    v5 = (struct s_1411dabf0_34 *)sub_144eb0080(a2->f0x9c_32);
    if (v5 == NULL) {
        return v4;
    }
    v5->f0x60_8 = 1;
    return v4;
}

void sub_1411dacb0(void *a1, struct s_1411dacb0_1 *a2)
{
    uint32_t v1, v2, v4, v8, v10;
    uint64_t v3;
    void *v5, *v6;
    struct s_1411dacb0_32 *v7;
    struct s_1411dacb0_33 *v9;

    v1 = *(uint32_u *)&g_149df780c;
    v2 = *(uint32_u *)&g_149df7808;
    if (v1 < v2) {
        v3 = v1;
        v4 = v2;
    } else {
        sub_1411dad90();
        v3 = *(uint32_u *)&g_149df780c;
        v4 = *(uint32_u *)&g_149df7808;
    }
    if ((uint32_t)v3 < v4) {
        v5 = *(ptr_u *)&g_149df7810;
        *(uint32_u *)&g_149df780c = v3 + 1;
        v6 = v5 + (uint64_t)(uint32_t)v3 * 20;
        if (v5 != NULL) {
            *(uint64_u *)v6 = 0x1ffff0001ffff;
        }
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
        *(uint32_u *)v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v9 = *(ptr_u *)&g_14ab7f648;
        v10 = (uint32_t)(((uint64_t)a2 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)(v6 + 4) = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
        *(uint64_u *)(v6 + 8) = 0x451c4000;
        *(uint8_t *)(v6 + 16) = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_140e66d60)(a2, __noarg, __noarg);
        a2->f0x70_8 = a2->f0x70_8 | 4;
    }
    return;
}

void sub_1411dad90(void)
{
    uint32_t v1;
    uint64_t v2, v5, v6, v10, v12, v15;
    uint32_t v3, v4, v7, v14, v17, v18, v19, v21, v22, v23;
    bool v8, v36;
    void *v9, *v13, *v24, *v25;
    uint128_t v11, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35;
    struct s_1411dad90_32 *v16;
    struct s_1411dad90_33 *v20;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint32_u *)&g_149df780c;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0x7fffffff;
    v4 = 0xffffffff;
    v5 = 0;
    for (;;) {
        v6 = *(uint64_u *)&g_149df7810;
        *(uint32_u *)local_c8 = 0;
        if (__builtin_expect(!!((uint8_t)sub_145130fe0(v6 + v2, local_c8) == 0), 0)) {
            v4 = v5;
            break;
        }
        v7 = *(uint32_u *)local_c8;
        v8 = v7 < v3;
        v4 = v8 ? (uint32_t)v5 : v4;
        v5 = v5 + 1;
        if ((uint64_t)v1 == v5) break;
        v2 = v2 + 20;
        v3 = v8 ? v7 : v3;
    }
    if ((int32_t)v4 > -1) {
        sub_14026cce0(v4); return;
    }
    v9 = *(ptr_u *)&g_149df7810;
    v10 = 16;
    v11 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v12 = 0;
    do {
        v13 = v9 + v10;
        v14 = *(uint32_u *)(v13 - 16);
        if (v14 == 0x1ffff) {
            v15 = 0;
        } else {
            v16 = *(ptr_u *)&g_14abbe8c8;
            v17 = v14 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0) {
                v15 = 0;
            } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                v15 = 0;
            } else {
                v15 = v17 * v16->f0x8_32 + v16->f0x0_64;
            }
        }
        v19 = *(uint32_u *)(v13 - 12);
        if (v19 == 0x1ffff) goto continue_b14;
        v20 = *(ptr_u *)&g_14ab7f648;
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((v19 ^ v22) > 0x1ffff) goto continue_b14;
        v23 = v20->f0x30_32;
        if ((v22 & v23) != v23) goto continue_b14;
        v24 = (void *)v20->f0x0_64;
        if (v24 == NULL) goto continue_b14;
        v25 = v24 + v21 * v20->f0x8_32;
        if ((*(uint8_t *)(v25 + 83) & 4) != 0 || v15 == 0 || *(uint8_t *)v13 != 0) goto continue_b14;
        v26 = *(uint32_u *)(v13 - 8);
        v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
        v28 = rsqrtps(v27);
        v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v27);
        local_b8 = *(uint128_t *)(v15 + 112);
        sub_144dc3790(&local_b8, local_c8);
        sub_144f92060(v25, &local_a8);
        v30 = v_fsub32x4(*(uint128_t *)local_c8, local_a8);
        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = rsqrtps(v33);
        v35 = v_fsub32x4(v29, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v33));
        v36 = (v_fcmp_uge32x4(v35, v11) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (__builtin_expect(!!(!v36), 0)) {
            v35 = v11;
        }
        v9 = *(ptr_u *)&g_149df7810;
        v11 = v35;
        v4 = v36 ? (uint32_t)v12 : v4;
    continue_b14:
        v12 = v12 + 1;
        v10 = v10 + 20;
    } while ((uint64_t)v1 != v12);
    if ((int32_t)v4 < 0) {
        return;
    }
    sub_14026cce0(v4); return;
}
