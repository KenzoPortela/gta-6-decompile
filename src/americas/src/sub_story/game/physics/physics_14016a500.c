#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a080.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/audio/audio_14093a530.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/stats/stats_141995160.h"
#include "americas/src/sub_story/game/task/ai_141e29360.h"
#include "americas/src/sub_story/game/renderer/renderer_141e366d0.h"
#include "americas/src/sub_story/game/audio/audio_141fdb3a0.h"
#include "americas/src/sub_story/game/camera/camera_143396670.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_145025af0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ee90.h"
#include "americas/src/sub_story/game/scene/scene_14534fd20.h"
#include "americas/src/sub_story/game/task/ai_145362690.h"
#include "americas/src/sub_story/game/peds/peds_145408670.h"

void sub_14016a500(struct s_14016a500_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v5, v8, v18, v23, v26, v27, v28, v30, v31, v32, v35, v36, v37, v39, v40, v41, v42;
    float v2, v24;
    struct s_144ebbed0_0 *v3;
    struct s_14016a500_32 *v4;
    struct s_14016a500_34 *v6;
    struct s_14016a500_36 *v7;
    uint8_t v9, v20, v21;
    uint32_t v10, v12, v13, v15, v16, v46;
    struct s_14016a500_44 *v11;
    struct s_14016a500_37 *v14;
    struct s_14016a500_45 *v17;
    struct s_14016a500_38 *v19;
    struct s_14016a500_39 *v22;
    uint16_t v25, v29, v38;
    struct s_14016a500_40 *v33;
    struct s_14016a500_41 *v34;
    struct s_14016a500_42 *v43;
    struct s_14016a500_43 *v44;
    uint128_t v45;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[72];

    v1 = a1->f0x8_64;
    v2 = a1->f0x28_f32;
    v3 = (struct s_144ebbed0_0 *)a1->f0x0_64;
    v4 = (struct s_14016a500_32 *)a1->f0x18_64;
    local_c0 = (uint64_t)a1;
    local_b8 = v1;
    v5 = a1->f0x10_64;
    local_c8 = (uint64_t)v3;
    *(uint64_u *)&local_b0[56] = a1->f0x20_64;
    *(uint64_u *)&local_b0[64] = v5;
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v3, 0)   == 0), 0)) {
        return;
    }
    v6 = (struct s_14016a500_34 *)sub_14016a080(*(uint32_u *)(local_b8 + 8));
    if (__builtin_expect(!!(v6 == NULL || v4 == NULL), 0)) {
        return;
    }
    v7 = (struct s_14016a500_36 *)sub_144e63d10(*(uint32_u *)(local_c8 + 156));
    if (__builtin_expect(!!(v7 == NULL), 1)) {
        v8 = __clobbered_r8;
        v9 = 0;
    } else {
        v10 = v7->f0x984_32;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)&g_14abbe8c8;
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if (!((~v13 & v11->f0x30_32) != 0)) {
                v15 = v13 & 0x7fe0000;
                if (v15 != (v10 & 0xfffe0000)) {
                    v8 = v15;
                    v14 = NULL;
                } else {
                    v14 = (struct s_14016a500_37 *)(v12 * v11->f0x8_32 + v11->f0x0_64);
                    v8 = v15;
                }
            } else {
                v8 = v13;
                v14 = NULL;
            }
        } else {
            v8 = __clobbered_r8;
            v14 = NULL;
        }
        v16 = v7->f0x224_32;
        if ((int16_t)v16 < 0) {
            v14 = (struct s_14016a500_37 *)sub_1401ee7c0(v7->f0x688_64, v7->f0xb79_8);
            if (v14 == NULL) {
                v8 = __clobbered_r8;
                goto L_b8;
            }
            if ((uint8_t)(v14->f0xfa_8 - 9) > 2) {
                v8 = __clobbered_r8;
            } else {
                v17 = (struct s_14016a500_45 *)sub_144f80af0(v14->f0x9c_32);
                if (v17 != NULL) {
                    v9 = (*(uint8_t *)(v14->f0x20_64 + 1052) & 8) >> 3;
                    if (((uint8_t)v16 & 0x40) != 0 || v17->f0x608_8 == 0) goto L_b53;
                    if (!(0.75f > v17->f0x5b4_f32)) {
                        v8 = __clobbered_r8;
                        rsi = v16;
                        goto L_b10;
                    }
                    goto L_b53;
                }
                v8 = __clobbered_r8;
            }
        } else if (v14 == NULL) goto L_b8;
        v9 = (*(uint8_t *)(v14->f0x20_64 + 1052) & 8) >> 3;
        if (((uint8_t)v16 & 0x40) == 0) {
            rsi = v16;
            goto L_b10;
        }
    L_b53:
        if (v9 != 0) {
            rsi = v16;
            v9 = 1;
            goto L_b12;
        }
        return;
    L_b8:
        if (((uint8_t)v16 & 0x40) != 0) {
            return;
        }
        rsi = v16;
        v9 = 0;
    }
L_b10:
    v18 = sub_1402254e0(local_c8, 1, (v8 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v9 == 0 && (uint8_t)v18 != 0), 0)) {
        return;
    }
L_b12:
    v19 = *(ptr_u *)&g_14ab56e38;
    if (v19 == NULL) {
        v20 = 0;
    } else {
        if (__builtin_expect(!!((uint64_t)v19 == local_c8), 0)) {
            sub_14016afe0(local_c0);
            if (__builtin_expect(!!(v4->f0x0_8 != 0), 0)) {
                v21 = 1;
                goto L_b23;
            }
            return;
        }
        v22 = (struct s_14016a500_39 *)sub_144dd7540(v19->f0x9c_32);
        if (v22 == NULL) {
            v20 = 0;
        } else {
            if (__builtin_expect(!!((v22->f0x11_8 & 8) == 0), 0)) {
                v23 = 0;
            } else {
                v23 = v22->f0x8e8_64;
            }
            v20 = v23 == local_c8;
        }
    }
    sub_14016afe0(local_c0);
    if (v4->f0x0_8 == 0) {
        return;
    }
    if (__builtin_expect(!!(v20 != 0), 0)) {
        v21 = 1;
    } else {
        v24 = v4->f0x4_f32;
        if (__builtin_expect(!!(v2 > v24 * v24), 0)) {
            return;
        }
        v21 = 0;
    }
L_b23:
    v25 = v6->f0x8_16;
    if (__builtin_expect(!!(v25 == 0), 0)) {
        return;
    }
    if (v9 == 0) {
        v26 = 16;
        v27 = 0;
        v28 = 0;
        v29 = v25;
        for (;;) {
            v30 = sub_145025af0(*(uint32_u *)(v6->f0x0_64 + v26));
            if (v30 == 0) goto continue_b29;
            if (*(float_u *)v30 > 0.0f) {
                v31 = local_b8;
                v32 = *(uint64_u *)&local_b0[64];
                *(uint64_u *)local_b0 = local_c8;
                *(uint64_u *)&local_b0[8] = v31;
                v33 = *(ptr_u *)&local_b0[56];
                *(uint64_u *)&local_b0[16] = v32;
                v34 = (struct s_14016a500_41 *)local_c0;
                *(uint64_u *)&local_b0[24] = v33->f0x8_64 + v27;
                *(uint32_u *)&local_b0[32] = v28;
                *(float_u *)&local_b0[36] = v2;
                *(uint8_t *)&local_b0[48] = v21;
                *(uint32_u *)&local_b0[44] = (uint32_t)sub_144e8f130(v34->f0x2c_32, v4->f0x8_32, v4->f0xc_32);
                *(uint32_u *)&local_b0[40] = 0x3f800000;
                *(uint8_t *)&local_b0[49] = 0;
                sub_14016a970(local_b0);
                v29 = v6->f0x8_16;
            }
        continue_b29:
            v28 = v28 + 1;
            if (v28 >= v29) {
                return;
            }
            v26 = v26 + 48;
            v27 = v27 + 64;
        }
    }
    v35 = 16;
    v36 = 0;
    v37 = 0;
    v38 = v25;
    do {
        v39 = v6->f0x0_64 + v35;
        v40 = sub_145025af0(*(uint32_u *)v39);
        if (v40 == 0) goto continue_b40;
        if (__builtin_expect(!!(*(float_u *)v40 > 0.0f && (*(uint32_u *)(v39 - 8) & 0xfffffffe) == 2), 1)) {
            v41 = local_b8;
            v42 = *(uint64_u *)&local_b0[64];
            *(uint64_u *)local_b0 = local_c8;
            *(uint64_u *)&local_b0[8] = v41;
            v43 = *(ptr_u *)&local_b0[56];
            *(uint64_u *)&local_b0[16] = v42;
            v44 = (struct s_14016a500_43 *)local_c0;
            *(uint64_u *)&local_b0[24] = v43->f0x8_64 + v36;
            *(uint32_u *)&local_b0[32] = v37;
            *(float_u *)&local_b0[36] = v2;
            *(uint8_t *)&local_b0[48] = v21;
            v45 = sub_144e8f130(v44->f0x2c_32, v4->f0x8_32, v4->f0xc_32);
            v46 = *(uint32_u *)&g_1492e1a78;
            *(uint32_u *)&local_b0[44] = v45;
            *(uint8_t *)&local_b0[49] = 1;
            *(uint32_u *)&local_b0[40] = v46;
            sub_14016a970(local_b0);
            v38 = v6->f0x8_16;
        }
    continue_b40:
        v37 = v37 + 1;
        v35 = v35 + 48;
        v36 = v36 + 64;
    } while (v37 < v38);
    return;
}

void sub_14016a970(struct s_14016a970_0 *a1)
{
    struct s_14016a970_32 *v1;
    struct s_14016a970_33 *v2;
    struct s_14016a970_34 *v3;
    struct s_14016a970_35 *v4;
    uint32_t v5, v9, v11, v20, v21, v25, v26, v41, v50, v55;
    uint8_t v6, v7, v53, v56;
    uint64_t v8, v12, v31, v52, v60, v61;
    struct s_1400746e0_0 *v10;
    struct s_14016a970_36 *v13;
    float v14, v16, v17, v19, v22, v23, v24, v38, v42, v43, v44;
    bool v15, v57;
    uint128_t v18, v30, v32, v33, v34, v35, v36, v37, v39, v40, v45, v46, v47, v48, v49, v51, v54;
    struct s_14016a970_37 *v27;
    struct s_14016a970_38 *v28;
    struct s_14016a970_39 *v29;
    struct s_14016a970_42 *v58;
    uint32_t v59;
    uint8_t local_21c[4];
    uint32_t local_218;
    uint32_t local_214;
    uint64_t local_210;
    uint8_t local_208[32];
    uint8_t local_1e8[130];
    uint8_t local_158[24];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[64];

    v1 = (struct s_14016a970_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14016a970_33 *)a1->f0x0_64;
    v3 = (struct s_14016a970_34 *)a1->f0x10_64;
    v4 = (struct s_14016a970_35 *)a1->f0x18_64;
    v5 = a1->f0x24_32;
    v6 = a1->f0x30_8;
    v7 = a1->f0x31_8;
    local_210 = a1->f0x20_32;
    v8 = sub_14016a080(v1->f0x8_32);
    if (v8 == 0) {
        return;
    }
    if (v4->f0x2c_8 != 1) {
        return;
    }
    v9 = v4->f0x38_32;
    local_214 = v9;
    if (v9 == 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 81))(v2)   == 0) {
        return;
    }
    v10 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2);
    sub_14006e840(v10, local_1e8, local_214);
    if (*(uint8_t *)local_1e8 == 0) {
        return;
    }
    v11 = *(uint32_u *)&local_1e8[4];
    *(uint32_u *)&local_208[20] = v11;
    if (__builtin_expect(!!(v11 == -1), 1)) {
        return;
    }
    v12 = *(uint64_u *)v8 + local_210 * 48;
    v13 = (struct s_14016a970_36 *)sub_145025af0(*(uint32_u *)(v12 + 16));
    if (v13 == NULL) {
        return;
    }
    v14 = v13->f0x0_f32;
    v15 = f32_unordered(v14, 0.0f);
    if (__builtin_expect(!!((!f32_lessgreater(v14, 0.0f) && !v15) || (v6 == 0 && v13->f0x8_8 != 0)), 0)) {
        return;
    }
    v16 = v4->f0x20_f32;
    v17 = v4->f0x28_f32;
    *(ptr_u *)&local_208[24] = v13;
    ((int32_t (*)(FD_ANYARGS))sub_145408670)(  &v18);
    if (!(1.0f > as_f32((uint32_t)v18))) {
        v19 = v4->f0x28_f32;
        v20 = 0;
        v21 = 0;
    } else {
        v22 = v4->f0x24_f32;
        v23 = v4->f0x20_f32 * 0.5f;
        v24 = v4->f0x28_f32;
        v20 = v_fcmp_olt32x4((uint128_t)as_u32(v22), (uint128_t)as_u32(v23)) & v_fcmp_ole32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v24));
        if (v22 >= v23) {
            v19 = v24;
            v21 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v23 > v24);
        } else {
            v19 = v24;
            v21 = 0;
        }
    }
    if (!(v19 > 0.0f)) {
        v25 = 0;
    } else {
        v25 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v4->f0x20_f32 > v19);
    }
    *(uint32_u *)&local_208[16] = v20;
    *(uint32_u *)&local_208[12] = v21;
    if ((((uint8_t)v20 | (uint8_t)v21) & 1) == 0 && (uint8_t)v25 == 0 && !(v17 >= v16)) {
        return;
    }
    v26 = v2->f0x9c_32;
    *(uint32_u *)local_21c = v25;
    *(uint32_u *)&local_208[8] = v26;
    v27 = (struct s_14016a970_37 *)sub_14093a530(v26);
    if (v27 == NULL) {
        local_218 = 0;
    } else {
        local_218 = ((uint64_t)v27 & 0xffffffffffffff00) | (uint8_t)(v27->f0x1e4_f32 > 0.0f);
    }
    v28 = (struct s_14016a970_38 *)sub_1450f21c0(*(uint32_u *)&local_208[8]);
    if (v28 == NULL) {
        return;
    }
    v29 = (struct s_14016a970_39 *)v28->f0x28_64;
    if (*(uint8_t *)(*(uint64_u *)(v29->f0x8_64 + 32) + 16) != 6) {
        v30 = 0;
    } else {
        v31 = v4->f0x30_64;
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v32);
        sub_140851520(local_1e8, v29, v31, (uint32_t)(uint16_t)v32 | 0x10000);
        v30 = *(uint128_t *)local_1e8;
    }
    v33 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
    v38 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v35)) & as_u32(as_f32((uint32_t)v37) * as_f32((uint32_t)v35)));
    if (v38 > 0.0f) {
        v39 = v_fmul32x4(v37, v30);
    } else {
        v39 = 0x3f800000;
    }
    if (v7 != 0) {
        v30 = v_fadd32x4(v30, v30);
    }
    v40 = v_shuffle32x4(v30, 0, 0, 1, 6, 3);
    v41 = *(uint32_u *)&local_208[20];
    v42 = as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2));
    v43 = f32_max_x86(0.0f, v42);
    v44 = f32_max_x86(0.0f, as_f32(as_u32(v42) ^ 0x80000000));
    v45 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48);
    v50 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v47)), 0, 32) & insert128(v49, as_u32(as_f32((uint32_t)v49) * as_f32((uint32_t)v47)), 0, 32);
    sub_145025b00(local_118, v2, v41, 0, 0, 1);
    local_138 = *(uint128_t *)&local_118[48];
    sub_14016b380(&local_128, &local_138);
    v51 = *(uint32_u *)&g_1492e1a70;
    v52 = *(uint64_u *)&local_208[24];
    *(ptr_u *)local_1e8 = v2;
    *(ptr_u *)&local_1e8[8] = v3;
    *(ptr_u *)&local_1e8[16] = v4;
    v53 = *(uint8_t *)&local_208[16] & 1;
    v54 = v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), local_128);
    *(uint64_u *)&local_1e8[24] = v52;
    v55 = local_210;
    *(uint64_u *)&local_1e8[32] = v12;
    *(uint128_t *)&local_1e8[48] = v39;
    *(uint128_t *)&local_1e8[64] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v47), v_fmul32x4(v49, v40), 0x3f800000);
    local_128 = v54;
    *(uint128_t *)&local_1e8[80] = local_128;
    *(uint32_u *)&local_1e8[96] = v41;
    *(uint32_u *)&local_1e8[100] = v55;
    *(uint32_u *)&local_1e8[104] = v5;
    *(float_u *)&local_1e8[108] = v38;
    *(uint32_u *)&local_1e8[112] = v50;
    *(float_u *)&local_1e8[116] = v43;
    *(float_u *)&local_1e8[120] = v44;
    v56 = local_218;
    *(uint32_u *)&local_1e8[124] = a1->f0x2c_32;
    *(uint8_t *)&local_1e8[128] = v6;
    *(uint8_t *)&local_1e8[129] = v56;
    if (v53 == 0) {
        if (*(uint8_t *)&local_208[12] == 0) {
            if (*(uint8_t *)local_21c == 0) {
                if (!(v17 >= v16)) goto L_b39;
                sub_143396670(local_1e8);
            } else {
                sub_141995160(local_1e8);
            }
        } else {
            v57 = v17 >= v16;
            sub_141e366d0(local_1e8);
            if (((uint8_t)*(uint32_u *)local_21c | v57) != 1) goto L_b39;
        }
    } else {
        sub_141e29360(local_1e8);
    }
    v58 = (struct s_14016a970_42 *)sub_14528ee90(v2->f0x9c_32);
    if (v58 != NULL) {
        sub_141fdb3a0(v58->f0x8_64, v58->f0x240_64, local_210, v3->f0x138_32);
    }
L_b39:
    v59 = local_214;
    if (v59 > -1285899646) {
        if (!(v59 == -1285899645)) {
            if (v59 != 1053014839) {
                return;
            }
            *(ptr_u *)local_158 = local_208;
            *(ptr_u *)local_208 = v2;
            *(ptr_u *)&local_158[8] = (void *)sub_143396a60;
            *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
            v60 = (uint64_t)sub_140004380;
            v61 = (uint64_t)local_158;
        } else {
            *(ptr_u *)local_158 = local_208;
            *(ptr_u *)local_208 = v2;
            *(ptr_u *)&local_158[8] = (void *)sub_143396b20;
            *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
            v60 = (uint64_t)sub_140004380;
            v61 = (uint64_t)local_158;
        }
    } else if (v59 == -1533297341) {
        *(ptr_u *)local_158 = local_208;
        *(ptr_u *)local_208 = v2;
        *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_158[8] = (void *)sub_143396ae0;
        v60 = (uint64_t)sub_140004380;
        v61 = (uint64_t)local_158;
    } else {
        if (v59 != -1345440909) {
            return;
        }
        *(ptr_u *)local_158 = local_208;
        *(ptr_u *)local_208 = v2;
        *(ptr_u *)&local_158[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_158[8] = (void *)sub_143396aa0;
        v60 = (uint64_t)sub_140004380;
        v61 = (uint64_t)local_158;
    }
    *(uint64_u *)(v61 + 24) = v60;
    sub_1402e5b80(19, v61);
    return;
}

void sub_14016afe0(struct s_14016afe0_0 *a1)
{
    struct s_14016afe0_32 *v1;
    float v2, v5, v10, v11, v22, v23;
    struct s_14016afe0_33 *v3;
    struct s_14016afe0_34 *v4;
    uint8_t v6, v31;
    struct s_14016afe0_35 *v7;
    int32_t v8, v9, v35;
    v256_t v12, v33, v34;
    uint128_t v13, v14, v15, v17, v18, v19, v20, v21, v24, v25, v26, v27, v28, v29, v30, v36;
    struct s_144e40a00_0 *v16;
    struct s_14016afe0_36 *v32;
    uint32_t local_18c;
    uint128_t local_188;
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[112];

    v1 = (struct s_14016afe0_32 *)a1->f0x0_64;
    v2 = a1->f0x28_f32;
    v3 = (struct s_14016afe0_33 *)a1->f0x18_64;
    v4 = (struct s_14016afe0_34 *)sub_144dd1230(v1->f0x9c_32);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = v4->f0x44_f32;
    if (v5 == 1.0f) {
        return;
    }
    v6 = v1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = (uint32_t)(((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32) << 2;
    if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v8 >> 5) << 2)) >> (v8 & 0x1f)) & 1)) {
        return;
    }
    v9 = v3->f0x10_32;
    if (v9 == 0) {
        return;
    }
    v10 = v3->f0x14_f32;
    if (v10 * v10 > v2) {
        return;
    }
    v11 = v3->f0x18_f32;
    if (v2 > v11 * v11) {
        return;
    }
    v12 = *(v256_u *)((void *)v1 + 64);
    *(v256_u *)&local_178[16] = *(v256_u *)((void *)v1 + 80);
    *(v256_u *)local_178 = v12;
    v13 = *(uint128_t *)((void *)v1 + 112);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    *(uint128_t *)&local_178[48] = v15;
    local_f8 = v15;
    sub_14016b380(&local_188, &local_f8);
    v16 = (struct s_144e40a00_0 *)sub_144e63d10(v1->f0x9c_32);
    if (v16 != NULL) {
        v17 = local_188;
        v18 = *(uint32_u *)&g_1492e1a70;
        sub_144e40a00(v16, local_e8);
        v19 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v17), v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_e8), 0, 0, 1, 6, 3);
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
        v23 = as_f32(rsqrtss(as_u32(v22)));
        v24 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v22), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v23 * v23 * v22, -0.5f, 0.5f), v23, v23) * v22), 0, 32);
        if (!(v3->f0x1c_f32 > as_f32((uint32_t)v24))) {
            v25 = v_shuffle32x4(0, *(uint128_u *)&local_178[16], 4, 5, 2, 7);
            local_108 = v15;
            if ((uint8_t)sub_145362690(&local_108, &local_18c) != 0) {
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = v_shuffle32x4(v15, (uint128_t)local_18c, 0, 1, 4, 3);
                local_118 = u128(0x3f800000, 0x0);
                local_128 = v30;
                local_138 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28), v_fmul32x4(v25, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0x3f800000);
                sub_1410ccec0(local_178, &local_128, &local_138, &local_118);
                v31 = v1->f0x30_8;
                v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v31 << 3));
                v33 = *(v256_u *)local_178;
                v34 = *(v256_u *)&local_178[32];
                v35 = (uint32_t)(((uint64_t)v1 - v32->f0x0_64) / v32->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_e8 = (((uint32_t)v31 & 0x1f) << 17) | v35 | ((*(uint32_u *)(v32->f0x28_64 + ((uint64_t)v35 << 2)) << 5) & 0xffc00000);
                *(uint32_u *)&local_e8[4] = 0;
                *(uint64_u *)&local_e8[8] = 0;
                *(uint64_u *)&local_e8[16] = 2;
                *(uint32_u *)&local_e8[24] = v9;
                *(v256_u *)&local_e8[32] = v33;
                *(v256_u *)&local_e8[64] = v34;
                v36 = sub_144e8f130(v24, v3->f0x1c_32, v3->f0x20_32);
                *(uint32_u *)&local_e8[96] = v36;
                *(uint32_u *)&local_e8[100] = (uint32_t)sub_144e8f130(v36, v3->f0x24_32, v3->f0x28_32);
                *(uint32_u *)&local_e8[104] = (uint32_t)sub_144e8f130(v36, v3->f0x2c_32, v3->f0x30_32);
                *(uint32_u *)&local_e8[108] = (uint32_t)sub_144e8f130(a1->f0x2c_32, v3->f0x8_32, v3->f0xc_32);
                sub_14016b3d0(local_e8);
            }
        }
    }
    return;
}

void sub_14016b380(void *a1, void *a2)
{
    uint8_t local_30[8];
    uint128_t local_28;

    *(uint64_u *)local_30 = 0;
    local_28 = *(uint128_t *)a2;
    sub_14534fd20(&local_28, local_30);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4((uint128_t)*(uint64_u *)local_30, (uint128_t)*(uint32_u *)local_30, 0, 1, 5, 4), u128(0x3d99999a3d99999a, 0x3d99999a3d99999a));
    return;
}

void sub_14016b3d0(struct s_14016b3d0_0 *a1)
{
    uint64_t v1;
    struct s_140b6c9d0_0 *v2;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_140b6c9d0_0 *)sub_140058310(local_28, v1, &local_39, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e911f0(v2, local_38, (void *)a1 + 32);
        sub_144e90390(v2, 0xf997622b, a1->f0x60_32);
        sub_144e90390(v2, 0x94dbbfa6, a1->f0x64_32);
        sub_144e90390(v2, 0xd6b2c7cf, a1->f0x68_32);
        sub_144e90390(v2, 0xc052dea7, a1->f0x6c_32);
        if (__builtin_expect(!!(local_39 == 1), 0)) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
