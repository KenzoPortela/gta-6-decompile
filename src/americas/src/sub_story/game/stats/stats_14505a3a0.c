#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bd10.h"
#include "americas/src/sub_story/game/system/system_14019bd50.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140d6e920.h"
#include "americas/src/sub_story/game/streaming/streaming_141424d70.h"
#include "americas/src/sub_story/game/stats/stats_14453d770.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

void sub_14505a3a0(struct s_14505a3a0_0 *a1)
{
    void *v1, *v2, *v4, *v13;
    struct s_14505a3a0_32 *v3;
    uint64_t v5, v8, v10, v12, v15, v16, v17, v20, v25, v26, v27, v30;
    struct s_14505a3a0_33 *v6;
    bool v7;
    uint32_t v9, v14, v28, v32;
    struct s_14505a3a0_35 *v11;
    struct s_144ec2da0_0 *v18;
    uint8_t v19, v24, v31;
    uint128_t v21, v22, v23;
    struct s_14505a3a0_34 *v29;
    struct s_14505a3a0_36 *v33;
    struct s_14505a3a0_37 *v34;
    uint8_t local_698[280];
    uint8_t local_568[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_14505a3a0_32 *)sub_144da0df0(*(uint32_u *)v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    if (v3->f0x60_8 != 1) {
        return;
    }
    sub_14505ab70(a1);
    v4 = (void *)a1 + 128;
    v5 = sub_144dd09e0(v4, 6);
    sub_14505a930(a1, 7, (uint8_t)v5);
    sub_14505a930(a1, 6, 0);
    v6 = (struct s_14505a3a0_33 *)sub_144fe39f0(*(uint32_u *)v2);
    v7 = v6 == NULL;
    if (v7) {
        sub_14505a930(a1, 10, 1);
    } else if (sub_1451a56d0(v6->f0x78_64) == 0) {
        sub_14505a930(a1, 10, 1);
    }
    if ((*(uint8_t *)(v1 + 54) & 6) != 0 || (*(uint8_t *)(v1 + 49) & 0x41) != 0) {
        v8 = sub_144fd53c0();
        sub_14505a960(v4, 15, (uint32_t)v8);
    }
    if (__builtin_expect(!!((uint8_t)sub_14505a940(v4, 9) != 0), 0)) {
        if ((uint8_t)sub_1408f0f60(v4, 9, 5000) != 0) {
            sub_14505a930(a1, 6, 1);
        }
    }
    v9 = *(uint32_u *)v2;
    if (__builtin_expect(!!((uint8_t)sub_14505a9f0(v9) == 0), 1)) {
        if ((uint8_t)sub_144dd09e0(v4, 12) == 0) {
            v10 = ((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v9, 12);
            if (v10 != 0) {
                v11 = (struct s_14505a3a0_35 *)sub_14503f360(v10 + 64);
                if (v11 != NULL) {
                    v12 = sub_144f3aef0(v11->f0x9c_32);
                    if (v12 != 0) {
                        v13 = (void *)(v12 + 16);
                        v14 = (uint32_t)sub_1450e52e0(v13, 32);
                        v15 = sub_1450e52e0(v13, 54);
                        if (v14 != 0 && (uint32_t)v15 != 0) {
                            sub_14505a930(a1, 12, 1);
                        }
                    }
                }
            }
        }
    } else {
        v16 = sub_144fd53c0();
        sub_14505a960(v4, 11, (uint32_t)v16);
        sub_14505a930(a1, 12, 0);
        if ((uint8_t)sub_144ec4150(*(uint32_u *)v2) != 0) {
            v17 = sub_144fd53c0();
            sub_14505a960(v4, 12, (uint32_t)v17);
        }
    }
    v18 = (struct s_144ec2da0_0 *)sub_144ec2d10(*(uint32_u *)v2);
    if ((uint8_t)sub_144dd09e0(v4, 4) != 0) {
        if (__builtin_expect(!!(v18 == NULL), 1)) {
            v19 = 0;
            goto L_b13;
        }
    } else {
        v20 = sub_144dd09e0(v4, 3);
        if (v18 == NULL || (uint8_t)v20 == 0) {
            v19 = 0;
            goto L_b13;
        }
    }
    v21 = sub_144ec2d60(v18);
    if (!(0.1f > f32_max_x86(as_f32((uint32_t)(v21 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v21)))) {
        v19 = 0;
    } else if ((uint8_t)sub_14505a940(v4, 9) != 0) {
        v19 = (uint8_t)sub_1408f0f60(v4, 9, 2000);
    } else {
        v19 = 0;
    }
L_b13:
    if (__builtin_expect(!!((uint8_t)sub_14505aa40(v1, 1) == 0), 1)) {
        sub_144fe3470(local_568, v1, 1);
        v22 = *(uint128_t *)local_568;
        v23 = v_fmul32x4(v22, v22);
        if (__builtin_expect(!!(0.25f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))), 0)) {
            sub_144ee9d60(local_568, v1);
            if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_568, *(uint32_u *)&local_568[20]) == 0) {
                v24 = 0;
            } else {
                sub_140acc3f0(local_568, local_698, 0);
                v24 = (*(uint32_u *)&local_698[276] != 0) & (*(uint32_u *)&local_698[272] != 0);
                sub_1451f5440(local_698);
            }
        } else {
            v24 = 0;
        }
        if ((v19 | v24) == 0) {
            sub_14505a930(a1, 4, 0);
            sub_14505a930(a1, 3, 0);
            a1->f0x2b0_8 = 0;
            v25 = sub_144fe3840(v1, 1);
            sub_14505a930(a1, 8, (uint8_t)v25);
            sub_14505a950(v4, 8);
            if (__builtin_expect(!!((uint8_t)sub_14505a9c0(*(uint32_u *)v2) != 0), 0)) {
                sub_14505a950(v4, 4);
            }
            v26 = 9;
            v27 = 0;
            sub_14505a930(a1, v26, v27);
            return;
        }
    }
    sub_14505a930(a1, 8, 0);
    v28 = *(uint32_u *)v2;
    v29 = (struct s_14505a3a0_34 *)sub_144e24670(v28);
    if (v29 == NULL) {
        v30 = 0;
    } else if (!(0.1f > as_f32((uint32_t)((uint128_t)v29->f0x10a8_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        v30 = 0;
    } else if ((uint8_t)sub_14505a9c0(v28) == 0) {
        v30 = __clobbered_r8;
    } else {
        v30 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        sub_14505a930(a1, 4, 1);
    }
    if (!v7) {
        if (__builtin_expect(!!((uint8_t)sub_14019bd10(v6->f0x80_64, 0xffffffff) != 0), 0)) {
            v30 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
            sub_14505a930(a1, 4, 1);
            sub_14505a930(a1, 9, 1);
        } else {
            v30 = __clobbered_r8;
        }
    }
    v31 = (uint8_t)sub_144dd09e0(v4, 4);
    if (__builtin_expect(!!(v31 != 0 && a1->f0x188_32 < v3->f0x88_32), 0)) {
        sub_14505a930(a1, 4, 0);
        v30 = 0;
    }
    if ((uint8_t)sub_144dd09e0(v4, 4) != 0) {
        v26 = 3;
        v27 = 0;
        sub_14505a930(a1, v26, v27);
        return;
    }
    v32 = *(uint32_u *)v2;
    v33 = (struct s_14505a3a0_36 *)((void * (*)(FD_ANYARGS))sub_144eb34d0)(v32, 4);
    v34 = (struct s_14505a3a0_37 *)((uint64_t (*)(FD_ANYARGS))sub_144e24670)(v32, 4);
    if (v34 != NULL && (v34->f0x15_8 & 0x10) != 0) {
        if (__builtin_expect(!!((uint32_t)((uint64_t (*)(FD_ANYARGS))sub_144e2a3b0)(v32, 4)   == 3), 1)) {
            v26 = 4;
            v27 = (v30 & 0xffffffffffffff00) | 1;
            sub_14505a930(a1, v26, v27);
            return;
        }
    }
    if (__builtin_expect(!!(v33 == NULL || (v33->f0x10_8 & 2) == 0), 1)) {
        if (v31 != 0) {
            a1->f0x2b0_8 = 1;
        }
        v26 = 3;
        v27 = (v30 & 0xffffffffffffff00) | 1;
        sub_14505a930(a1, v26, v27);
    }
    return;
}

int32_t sub_14505a930(void *a1, uint32_t a2, uint8_t a3)
{
    return sub_14505a970(a1 + 128, a2, a3);
}

int8_t sub_14505a940(void *a1, uint32_t a2)
{
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 8) != 0;
}

int32_t sub_14505a950(void *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 8) = v1;
    return v1;
}

int32_t sub_14505a960(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 8) = a3;
    return a2;
}

int32_t sub_14505a970(void *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4;
    void *v2, *v3;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1 + (uint64_t)a2 * 20;
    v3 = v2 + 168;
    *(uint32_u *)(v2 + 176) = v1;
    v4 = *(uint32_u *)&g_14abbef44;
    *(uint32_u *)(v2 + 184) = v4;
    if (__builtin_expect(!!(*(uint8_t *)v3 != a3 || *(uint32_u *)(v2 + 180) == 0), 0)) {
        *(uint32_u *)(v2 + 172) = v1;
        *(uint32_u *)(v2 + 180) = v4;
        *(uint8_t *)v3 = a3;
        return v1;
    }
    *(uint8_t *)v3 = a3;
    return v1;
}

int8_t sub_14505a9c0(uint32_t a1)
{
    struct s_14505a9c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14505a9c0_32 *)sub_144eb3750(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (uint8_t)sub_144e238f0(v1->f0x9c_32) ^ 1;
        return v2;
    }
    return sub_144dc1e10(a1);
}

int8_t sub_14505a9f0(uint32_t a1)
{
    struct s_14505a9f0_32 *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;

    v1 = (struct s_14505a9f0_32 *)sub_144eb3750(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return sub_144dc1e10(a1);
    }
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v2) != 0), 0)) {
        v3 = 0;
    } else {
        v4 = sub_144e71090(v2);
        v3 = (uint8_t)v4 ^ 1;
    }
    return v3;
}

int32_t sub_14505aa40(struct s_14505aa40_0 *a1, uint8_t a2)
{
    uint128_t v1, v3, v6, v7;
    uint32_t v2, v4;
    uint8_t v5;
    uint32_t local_4c;
    uint128_t local_48;
    uint128_t local_38;

    sub_144fe3470(&local_48, a1, a2);
    v1 = local_48;
    v2 = ((uint64_t)&local_48 & 0xffffffffffffff00) | 1;
    v3 = v_fmul32x4(v1, v1);
    if (__builtin_expect(!!(0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))), 1)) {
        return v2;
    }
    if ((uint8_t)(a1->f0xfa_8 - 9) >= 3) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_144e67180(v4) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        sub_144e40a00(sub_1450bb780(v4), &local_48);
    } else {
        v5 = a1->f0x30_8;
        if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v5, v4, &local_4c) == 0), 0)) {
            local_48 = 0;
        } else {
            local_48 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v5 << 3)) + 8) + ((uint64_t)local_4c << 4));
        }
    }
    VCALL(a1, 142)(a1, &local_38, 0);
    v6 = v_shuffle32x4(v_fmul32x4(local_38, local_48), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (0.5f > as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        return v2;
    }
    return 0;
}

void sub_14505ab70(struct s_14505ab70_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v6;
    struct s_14505ab70_32 *v3;
    uint8_t v4;
    uint8_t local_678[280];
    uint8_t local_548[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_144ee9d60(local_548, v1);
    if (__builtin_expect(!!((uint8_t)sub_144ee9de0(*(uint64_u *)local_548, *(uint32_u *)&local_548[20]) == 0), 1)) {
        return;
    }
    sub_140acc3f0(local_548, local_678, 0);
    if (*(uint32_u *)&local_678[272] == 0) {
        sub_14019bd50(a1, v1, local_548);
        return;
    }
    v2 = *(uint32_u *)&local_678[276];
    if (v2 == 0) {
        sub_14019bd50(a1, v1, local_548);
        return;
    }
    v3 = (struct s_14505ab70_32 *)sub_1451f53e0(v2);
    if (v3 == NULL || v3->f0x38_64 == 0) {
        sub_14019bd50(a1, v1, local_548);
        return;
    }
    v4 = v3->f0x30_8;
    if (__builtin_expect(!!(v4 == 3), 0)) {
        sub_14505a950((void *)a1 + 128, 9);
    } else if (((v3 == v1) | (v4 != 2)) == 0) {
        v5 = (void *)a1 + 128;
        sub_14505a950(v5, 9);
        v6 = v3->f0x9c_32;
        if ((*(uint8_t *)(sub_144da0df0(v6) + 40) & 6) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144f2a400(v6, v3->f0xe8_32) != 0), 0)) {
                sub_14505a950(v5, 6);
                sub_141424d90(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2392), a1);
            }
        }
    }
    sub_14019bd50(a1, v1, local_548);
    return;
}
