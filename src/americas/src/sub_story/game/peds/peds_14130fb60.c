#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14130fb60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_14053a420.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/network/network_1412e0f50.h"
#include "americas/src/sub_story/game/control/control_141a1fc30.h"
#include "americas/src/sub_story/game/streaming/streaming_142553100.h"
#include "americas/src/sub_story/game/streaming/streaming_1425531a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ee1b0.h"
#include "americas/src/sub_story/game/system/system_1432ee520.h"
#include "americas/src/sub_story/game/system/system_1432ee8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143743070.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/audio/audio_144eaa5c0.h"

void sub_14130fb60(struct s_14130fb60_0 *a1, struct s_14130fe90_1 *a2, struct s_14130fb60_2 *a3, struct s_14130fb60_3 *a4)
{
    struct s_14130fb60_32 *v1;
    struct s_142553100_0 *v2;
    bool v3;
    struct s_14130fb60_33 *v4, *v9;
    uint32_t v5, v7, v10, v18;
    uint64_t v6;
    uint8_t v8;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v23;
    struct s_1432ee520_0 *v19;
    struct s_14130fb60_34 *v20;
    struct s_143743070_0 *v21;
    void *v22;
    uint8_t local_94[8];
    uint8_t local_88[16];
    uint128_t local_78;

    sub_14130fe90(a1, a2);
    sub_14130fef0(a1);
    if (__builtin_expect(!!(a1->f0x20_64 == 0), 1)) {
        return;
    }
    v1 = (struct s_14130fb60_32 *)a4->f0x28_64;
    if (v1 == NULL) {
        v2 = *(ptr_u *)&g_148568390;
        if (v2 == NULL) {
            return;
        }
        v1 = (struct s_14130fb60_32 *)sub_142553100(v2);
        if (v1 == NULL || v1->f0x19_8 != 1) {
            return;
        }
    }
    *(uint64_u *)local_94 = 0;
    v3 = a3->f0x10_64 == (uint64_t)a2;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = (struct s_14130fb60_33 *)a4->f0x10_64;
        if (v4->f0x1c_32 != 0) {
            sub_1432ee1b0(v4, local_94, (void *)a1 + 16);
            v5 = *(uint32_u *)&local_94[4];
            if (v5 != 0) {
                v6 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v7 = v5;
                v8 = 1;
                goto L_b9;
            }
        }
    }
    v9 = (struct s_14130fb60_33 *)a4->f0x10_64;
    v10 = v9->f0x2c_32;
    if (v10 == 0) {
        return;
    }
    local_78 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_78, local_88);
    v11 = v_fsub32x4(*(uint128_t *)local_88, *(uint128_u *)((void *)a3 + 32));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    if (!v3) {
        v15 = rsqrtps(v14);
        v16 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(0, v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11), *(uint128_u *)((void *)a3 + 48)), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        if (0.34202018f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
            return;
        }
    }
    *(uint32_u *)local_88 = v14;
    sub_1432ee2a0(v10, v9->f0x30_64, local_88, local_94, (void *)a1 + 16);
    v18 = *(uint32_u *)&local_94[4];
    if (v18 == 0) {
        return;
    }
    v6 = 0;
    v7 = v18;
    v8 = 0;
L_b9:
    if ((uint8_t)sub_1425531a0(a1, v1, v6, a3) != 0) {
        return;
    }
    v19 = (struct s_1432ee520_0 *)sub_1432ee8d0(a1->f0x20_64, v7, (void *)a1 + 16);
    if (v19 == NULL) {
        return;
    }
    v20 = (struct s_14130fb60_34 *)sub_1432ee520(v19, *(uint32_u *)local_94, (void *)a1 + 16);
    if (v20 != NULL) {
        if (v20->f0x28_64 != 0) {
            v21 = (struct s_143743070_0 *)sub_1425532d0(a1->f0x0_64);
            if (v21 != NULL) {
                v22 = (void *)a1 + 40;
                sub_1425532f0(v22, v20, a1->f0x8_64);
                a1->f0x38_64 = (uint64_t)v1;
                a1->f0x40_64 = a1->f0x10_64;
                a1->f0x48_32 = 0;
                a1->f0x64_8 = v8;
                sub_142553340(v22, a3);
                v23 = *(uint128_u *)(v1->f0x10_64 + 24);
                *(uint128_u *)((void *)a1 + 76) = v_select32x4(v_eq32x4(v23, 0), u128(0x1d4c000004e20, 0x27100003a980), v23);
                sub_1425533c0(v21, v20->f0x28_64, v1, (void *)a1 + 16);
            }
        }
    }
    return;
}

void sub_14130fe90(struct s_14130fe90_0 *a1, struct s_14130fe90_1 *a2)
{
    if (__builtin_expect(!!(a2 != NULL && a1->f0x0_64 != (uint64_t)a2), 0)) {
        a1->f0x0_64 = (uint64_t)a2;
        a1->f0x8_64 = sub_144eaa5c0(a2->f0x9c_32);
        sub_144e52400((void *)a1 + 16, a2->f0xf8_16);
        a1->f0x18_32 = 0;
        a1->f0x20_64 = 0;
    }
    return;
}

void sub_14130fef0(struct s_14130fef0_0 *a1)
{
    struct s_14130fef0_32 *v1;
    struct s_14130fef0_33 *v2;
    uint64_t v3;
    struct s_141a1fce0_0 *v4;
    struct s_14130fef0_34 *v5, *v6;
    uint32_t local_14;

    v1 = (struct s_14130fef0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14130fef0_33 *)sub_144eaa5c0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0;
    } else {
        sub_14130ff70(v2->f0x1f08_64, &local_14);
        v3 = local_14;
    }
    if (__builtin_expect(!!((uint32_t)v3 == a1->f0x18_32), 1)) {
        return;
    }
    a1->f0x18_32 = v3;
    v4 = *(ptr_u *)&g_1485683b0;
    if (v4 != NULL) {
        v5 = (struct s_14130fef0_34 *)sub_141a1fce0(v4, v3);
        if (v5 != NULL) {
            v6 = v5->f0x19_8 != 0 ? v5 : NULL;
            a1->f0x20_64 = (uint64_t)v6;
            return;
        }
    }
    v6 = NULL;
    a1->f0x20_64 = (uint64_t)v6;
    return;
}

void sub_14130ff70(struct s_14130ff70_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v1 = a1->f0x11b8_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}
