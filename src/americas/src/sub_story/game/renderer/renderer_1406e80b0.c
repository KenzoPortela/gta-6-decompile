#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051b90.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_140394a60.h"
#include "americas/src/sub_story/game/peds/peds_140433900.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/renderer/renderer_14072f9f0.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140f5aa20.h"
#include "americas/src/sub_story/game/camera/camera_140f5abf0.h"
#include "americas/src/sub_story/game/peds/peds_140fe7c00.h"
#include "americas/src/sub_story/game/audio/audio_14115b1e0.h"
#include "americas/src/sub_story/game/camera/camera_14207b7d0.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/scene/scene_144db7bf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/peds/peds_144fe4760.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_14506f090.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/physics/physics_145384f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1406e80b0(struct s_1406e80b0_0 *a1)
{
    void *v1, *v2, *v5;
    struct s_1406e80b0_32 *v3;
    uint64_t v4, v6;
    uint8_t local_138[12];
    uint64_t local_128;

    sub_1406e8290(a1);
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_1406e80b0_32 *)sub_144e59150(*(uint32_u *)v2);
    *(uint32_u *)&local_138[8] = v3->f0x48_32;
    v4 = v3->f0x40_64;
    local_128 = 64;
    *(uint64_u *)local_138 = v4;
    sub_1406e8df0(v1, local_138, &local_128);
    sub_1406e8410(a1, &local_128);
    v5 = (void *)a1 + 20;
    v6 = sub_144f93cf0(*(uint64_u *)(v1 + 32));
    sub_1406e81b0(v5, v1, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(sub_144e59150(*(uint32_u *)v2) + 42), (uint32_t)v6);
    sub_1406e8160(a1);
    a1->f0x124_8 = 1;
    return sub_14501d0a0(*(uint32_u *)v2);
}

void sub_1406e8160(struct s_1406e8160_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x49_8;
    a1->f0x49_8 = 0;
    v2 = a1->f0x8_64;
    if ((uint8_t)sub_14207b7d0() == 0 || v1 == 0) {
        return;
    }
    sub_140f5aa20((void *)a1 + 20, v2 & 0xfffffffffffffff0); return;
}

void sub_1406e81b0(struct s_1406e81b0_0 *a1, struct s_1406e81b0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1406e81b0_32 *v1;
    struct s_1406e81b0_33 *v2;
    uint64_t v3, v4, v5;

    a1->f0x10_32 = a4;
    a1->f0x16_8 = 0;
    if ((uint8_t)sub_14207b7d0() == 0) {
        return;
    }
    if ((uint8_t)a3 > 26) {
        return;
    }
    if (!(((uint32_t)0x4410080 >> ((uint32_t)(uint8_t)a3 & 0x1f)) & 1)) {
        return;
    }
    if (a2->f0x30_8 == 3) {
        v1 = (struct s_1406e81b0_32 *)sub_144e591d0(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1406e81b0_33 *)v1->f0x148_64;
            if (v2 != NULL && v2->f0x24_8 != 0) {
                return;
            }
        }
    }
    v3 = sub_140f5abf0(a1, a2);
    if ((uint32_t)v3 <= a1->f0x10_32) {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        a1->f0x14_16 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.091552734f) + 1000;
        a2->f0x88_16 = v3;
        a1->f0x16_8 = 1;
        a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x18_32 = 0x42480000;
    }
    return;
}

void sub_1406e8290(struct s_1406e8290_0 *a1)
{
    uint64_t v1, v2, v6, v7;
    struct s_140051b90_0 *v3;
    uint32_t v4;
    float v5;
    uint128_t v8, v9;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = *(ptr_u *)(v2 + 32);
    v4 = *(uint32_u *)(v2 + 156);
    if ((uint8_t)sub_145384fa0(v3, v4) == 0) {
        v5 = *(float_u *)(sub_145384f70(v3, v4) + 104);
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v7;
        a1->f0x370_f32 = f32_fma((float)(int32_t)((uint32_t)v7 & 0x7fff), v5 * -3.051851e-5f, 1.0f);
        a1->f0x378_32 = (uint32_t)sub_1406e83c0(v1);
    }
    v8 = *(uint128_t *)(v2 + 112);
    local_68 = v8;
    sub_144dc3790(&local_68, &local_48);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        return;
    }
    local_78 = v8;
    sub_144dc3790(&local_78, local_58);
    ((void (*)(FD_ANYARGS))sub_14506f480)(local_58, 1,   &v9);
    sub_1406e8550(a1, v9, 0.0, 1); return;
}

float sub_1406e83c0(uint64_t a1)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_140d14120(v1) != 0) {
        v2 = *(uint32_u *)(sub_145384f70(*(uint64_u *)(v1 + 32), *(uint32_u *)(v1 + 156)) + 108);
    } else {
        v2 = 0;
    }
    return as_f32(v2);
}

void sub_1406e8410(struct s_1406e8410_0 *a1, uint64_t a2)
{
    void *v1, *v2;
    struct s_1406e8410_32 *v3;
    struct s_1406e8410_33 *v4;
    uint64_t v5;
    uint8_t v6, v9, v12;
    uint32_t v7, v10, v11, v13;
    uint16_t v8;
    uint32_t local_ac;
    uint8_t local_a8;
    uint32_t local_a4;
    uint8_t local_a0[12];
    uint8_t local_94[12];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_1406e8410_32 *)sub_144e59150(*(uint32_u *)v2);
    v4 = *(ptr_u *)(v1 + 32);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v5 = v4->f0x60_64;
    }
    v6 = v3->f0x48_8;
    v7 = v3->f0x40_32;
    local_ac = v3->f0x44_32;
    local_a8 = v6;
    v8 = v3->f0x4a_16;
    v9 = v3->f0x49_8;
    sub_140b4aec0(v7, v3->f0x50_64, &local_a4);
    a1->f0x49_8 = 1;
    v10 = local_a4;
    if (v10 == 0 || v7 != 0) {
        v11 = v7;
    } else {
        sub_14115b1e0(local_94, v5, v10);
        v8 = *(uint16_u *)&local_94[10];
        v12 = *(uint8_t *)&local_94[8];
        v11 = *(uint32_u *)local_94;
        v9 = *(uint8_t *)&local_94[9];
        local_ac = *(uint32_u *)&local_94[4];
        local_a8 = v12;
    }
    if ((v9 & 4) != 0) {
        sub_1427a9390(sub_140fe83b0(*(uint32_u *)v2) + 200);
    }
    v13 = local_ac;
    *(uint32_u *)local_a0 = v11;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_a0[4] = v13;
    *(uint8_t *)&local_a0[8] = local_a8;
    *(uint8_t *)&local_a0[9] = v9;
    *(uint16_u *)&local_a0[10] = v8;
    sub_142778520(v1, local_a0, 0, 0, 0, a2, local_88, local_68);
    return;
}

void sub_1406e8550(struct s_1406e8550_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    void *v1, *v41, *v46;
    uint32_t v2, v8;
    struct s_1406e8550_32 *v3;
    uint64_t v4;
    uint128_t v5, v11, v13, v14, v16, v17, v20, v21, v31, v32, v33, v34, v48, v50, v55;
    float v6, v10, v18, v19, v22, v23, v24, v25, v26, v28, v29, v30, v35, v36, v37, v38, v39, v42, v43,
        v47, v49, v51, v52, v53, v54;
    struct s_1406e8550_33 *v7;
    uint8_t v9, v12;
    struct s_1406e8550_34 *v15;
    bool v27, v40, v44, v45;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];

    if (a1->f0x368_8 != 0 || a1->f0x369_8 != 0) {
        return;
    }
    if (a1->f0x3c6_8 == 1) {
        a1->f0x374_32 = 0;
    } else {
        v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if (v1 == NULL) {
            return;
        }
        v2 = *(uint32_u *)(v1 + 156);
        v3 = (struct s_1406e8550_32 *)sub_145384f70(*(uint64_u *)(v1 + 32), v2);
        v4 = v3->f0x4_64;
        v5 = v3->f0xc_32;
        v6 = v3->f0x2c_f32;
        v7 = (struct s_1406e8550_33 *)sub_144dd1230(v2);
        if (v7 == NULL) {
            v8 = a2;
            v9 = 0;
        } else {
            v10 = v7->f0x44_f32;
            if (f32_lessgreater(v10, 1.0f)) {
                v8 = a2;
                v9 = 0;
            } else if (!f32_unordered(v10, 1.0f)) {
                v8 = *(uint32_u *)&g_147bb9640;
                v9 = 1;
            } else {
                v8 = a2;
                v9 = 0;
            }
        }
        v11 = v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 0, 6, 7);
        v12 = (uint8_t)sub_1406e8bd0(v1);
        if (v12 != 0) {
            v8 = (uint32_t)(v4 >> 32);
        }
        v13 = v_shuffle32x4((uint128_t)v4, v5, 0, 4, 2, 3);
        v14 = v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0);
        v15 = (struct s_1406e8550_34 *)a1->f0x320_64;
        v16 = v_fdiv32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v14, v11), v11, v_fmin_x86_32x4(v13, v14)), v11), v_fsub32x4(v13, v11));
        v17 = v_fmul32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v16, u128(0xc0000000c0000000, 0xc0000000c0000000), u128(0x4040000040400000, 0x4040000040400000)));
        v18 = f32_min_x86((as_f32((uint32_t)v17) + -1.0f + as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3))) * v3->f0x10_f32, v3->f0x60_f32);
        if (v15 != NULL) {
            v19 = *(float_u *)(sub_144f93d60(v15->f0x24_32, v15->f0x28_64, 89) + 108);
            v20 = (uint128_t)as_u32(v19 + v19);
        } else {
            v20 = 0x3f800000;
        }
        if (v9 != 0) {
            v20 = *(uint32_u *)&g_147bb9644;
        }
        v21 = insert128(v20, as_u32(as_f32((uint32_t)v20) * *(float_u *)&g_14ab49f14), 0, 32);
        v22 = v3->f0x30_f32;
        v23 = v3->f0x34_f32;
        v24 = v3->f0x14_f32;
        v25 = v3->f0x18_f32;
        v26 = v3->f0x1c_f32;
        local_f8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_f8, local_e8);
        sub_144fe4760(&local_108, local_e8, 3);
        v27 = v12 != 0;
        if (v27) {
            v21 = (uint128_t)as_u32(v22);
        }
        v28 = (as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < v22), 0, 32), (uint128_t)as_u32(v22), (uint128_t)as_u32(f32_min_x86(v23, as_f32((uint32_t)v21))))) - v22) / (v23 - v22);
        v29 = v28 * v28;
        v30 = f32_fma(-2.0f, v28, 3.0f);
        if (v27) {
            v31 = v3->f0x18_32;
        } else {
            v32 = local_108;
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v36 = as_f32(rsqrtss(as_u32(v35)));
            v31 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32);
        }
        v37 = v29 * v30;
        v38 = (as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < v25), 0, 32), (uint128_t)as_u32(v25), (uint128_t)as_u32(f32_min_x86(v26, as_f32((uint32_t)v31))))) - v25) / (v26 - v25);
        v39 = v38 * v38 * f32_fma(-v38, 2.0f, 3.0f);
        sub_1406e8b00(a1, a3, a4);
        v40 = a4 != 0;
        if (v40) {
            a1->f0x394_f32 = v37;
            v41 = (void *)a1 + 920;
            *(float_u *)v41 = v39;
            v42 = v37;
            v43 = v39;
        } else {
            v42 = a1->f0x394_f32;
            if (v37 > v42) {
                v42 = f32_fma(as_f32((uint32_t)a3), v6, v42);
                v44 = !(v42 > v37);
            } else {
                if (!(v42 > v37)) goto L_b22;
                v42 = f32_fma(-as_f32((uint32_t)a3), v6, v42);
                v44 = !(v37 > v42);
            }
            a1->f0x394_f32 = v42;
            if (!v44) {
                a1->f0x394_f32 = v37;
                v42 = v37;
            }
        L_b22:
            v43 = a1->f0x398_f32;
            if (v39 > v43) {
                v43 = f32_fma(as_f32((uint32_t)a3), v24, v43);
                v45 = !(v43 > v39);
            } else {
                if (!(v43 > v39)) goto L_b24;
                v43 = f32_fma(-as_f32((uint32_t)a3), v24, v43);
                v45 = !(v39 > v43);
            }
            a1->f0x398_f32 = v43;
            if (!v45) {
                v46 = (void *)a1 + 920;
                *(float_u *)v46 = v39;
                v43 = v39;
            }
        }
    L_b24:
        v47 = f32_min_x86(v42, v3->f0x5c_f32);
        a1->f0x394_f32 = v47;
        ((void (*)(FD_ANYARGS))sub_1406e8a40)(a1->f0x8_64,   &v48);
        v49 = f32_fma(as_f32((uint32_t)a3), as_f32((uint32_t)v48), a1->f0x384_f32);
        v50 = ~insert128(v48, (uint32_t)-(int32_t)(v49 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v49)), 0, 32);
        a1->f0x384_32 = v50;
        v51 = as_f32((uint32_t)v50) + a1->f0x39c_f32 + f32_min_x86(v47 + v18, v3->f0x64_f32) - v43;
        v52 = as_f32((uint32_t)(~insert128(v50, (uint32_t)-(int32_t)(v51 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v51)), 0, 32)));
        if (v40) {
            a1->f0x374_f32 = v52;
        } else {
            v53 = a1->f0x374_f32;
            if (!(v53 > v52)) {
                v54 = f32_min_x86(f32_fma(as_f32((uint32_t)a3), v3->f0x0_f32, v53), v52);
            } else {
                v55 = sub_14072f9f0(a1->f0xb4_32, a2);
                v54 = f32_max_x86(f32_fma(-(as_f32((uint32_t)v55) * as_f32((uint32_t)a3)), *(float_u *)&g_14694b0b4, v53), v52);
            }
            a1->f0x374_f32 = v54;
        }
    }
    return;
}

void sub_1406e8a40(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1406e8a40_32 *v3;
    struct s_1406e8a40_33 *v4;
    float v5, v6;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_1406e8a40_32 *)sub_1450ea6d0(v2);
    if (v3 != NULL) {
        v4 = (struct s_1406e8a40_33 *)sub_145384f70(*(uint64_u *)(v1 + 32), v2);
        v5 = v3->f0x68_f32;
        v6 = v4->f0x38_f32;
        if (v5 > v6) {
            sub_14541e760(v5, v6, 1.0f, v4->f0x3c_32, v4->f0x40_32, 0);
            return;
        }
        sub_14541e760(v5, 0.0f, v6, v4->f0x44_32, v4->f0x48_32, 1);
    }
    return;
}

void sub_1406e8b00(struct s_1406e8b00_0 *a1, float a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_1406e8b00_32 *v3;
    float v4, v5, v7, v8, v9, v10;
    void *v6;
    bool v11;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1406e8b00_32 *)sub_145384f70(*(uint64_u *)(v2 + 32), *(uint32_u *)(v2 + 156));
    v4 = as_f32((uint32_t)sub_1406e8cd0(v1));
    v5 = f32_max_x86(0.0f, v4 * v3->f0x58_f32);
    if (a3 != 0) {
        v6 = (void *)a1 + 924;
    } else {
        v7 = v3->f0x54_f32;
        v8 = v7 * v4;
        v9 = a1->f0x39c_f32;
        if (((uint8_t)((uint32_t)v_fcmp_une32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v5)) & (uint32_t)v_fcmp_oeq32x4((uint128_t)as_u32(v8), 0)) & 1) == 0) {
            v7 = v8;
        }
        if (v5 > v9) {
            v10 = f32_fma(v7, a2, v9);
            v11 = !(v10 > v5);
        } else {
            if (!(v9 > v5)) {
                return;
            }
            v10 = f32_fma(-v7, a2, v9);
            v11 = !(v5 > v10);
        }
        a1->f0x39c_f32 = v10;
        if (v11) {
            return;
        }
        v6 = (void *)a1 + 924;
    }
    *(float_u *)v6 = v5;
    return;
}

uint64_t sub_1406e8bd0(struct s_1406e8bd0_0 *a1)
{
    struct s_1406e8bd0_32 *v1;
    uint32_t v2, v10;
    struct s_1406e8bd0_33 *v3;
    uint64_t v4;
    struct s_140394a80_0 *v5;
    struct s_1406e8bd0_34 *v6;
    struct s_1406e8bd0_35 *v7;
    struct s_1406e8bd0_36 *v8;
    uint8_t v9;
    float v11;

    v1 = (struct s_1406e8bd0_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_1406e8bd0_33 *)sub_1450572a0(v2);
        if (v3 == NULL) {
            v4 = 0;
        } else if (v3->f0xba_8 != 1) {
            v4 = 0;
        } else {
            v5 = (struct s_140394a80_0 *)sub_144eb3780(v2);
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v6 = (struct s_1406e8bd0_34 *)sub_140394a60(v5, a1);
                if (v6 == NULL) {
                    v4 = 0;
                } else if (((uint32_t)v6->f0x30_16 & 0x2020) != 0) {
                    v4 = 0;
                } else if ((v6->f0x35_8 & 0x10) != 0) {
                    v4 = 0;
                } else {
                    v7 = (struct s_1406e8bd0_35 *)sub_14092e560(v1, a1);
                    if (v7 == NULL) {
                        v4 = 0;
                    } else {
                        v8 = (struct s_1406e8bd0_36 *)v7->f0x8_64;
                        v9 = v8->f0x18_8;
                        if ((v9 & 1) != 0) {
                            v4 = 0;
                            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                        }
                        v10 = v7->f0x58_32;
                        if ((v10 & 0x40000) != 0) {
                            v4 = 0;
                            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                        }
                        if ((v9 & 2) != 0 && (v9 & 4) == 0) {
                            if ((v10 & 0x400000) == 0) {
                                v4 = 1;
                                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                            }
                        }
                        v11 = v8->f0x8_f32;
                        v4 = (uint32_t)(v_fcmp_olt32x4((uint128_t)as_u32(v11), 0) | v_fcmp_olt32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v11)), 0, 32), 0x3c23d70a));
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

float sub_1406e8cd0(uint64_t a1)
{
    uint64_t v1, v5, v8;
    uint32_t v2, v7;
    struct s_1406e8cd0_32 *v3;
    struct s_1406e8cd0_33 *v4;
    struct s_1406e8cd0_34 *v6;
    uint32_t local_4c;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return 0.0f;
    }
    v2 = *(uint32_u *)(v1 + 156);
    v3 = (struct s_1406e8cd0_32 *)sub_144eda820(v2);
    v4 = (struct s_1406e8cd0_33 *)sub_144fc0590(v2);
    v5 = sub_144e6ea40(v2);
    if (v3 == NULL) {
        return 0.0f;
    }
    v6 = (struct s_1406e8cd0_34 *)sub_145384f70(*(uint64_u *)(v1 + 32), v2);
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        v7 = v3->f0x368_32;
        if ((v7 >> 16) & 1) {
            return as_f32(v6->f0x50_32);
        }
        if (!((v7 >> 13) & 1)) {
            if (v4 == NULL || v4->f0x247_8 != 1) {
                return 0.0f;
            }
        }
    } else {
        v8 = sub_144ef6280(v2);
        if (v8 == 0) {
            return 0.0f;
        }
        if ((uint8_t)sub_145226d60(v2) == 0) {
            if ((*(uint8_t *)(v8 + 143) & 8) == 0 && (*(uint8_t *)(v8 + 283) & 8) == 0) {
                return 0.0f;
            }
        }
        if ((v3->f0x368_8 & 2) != 0) {
            return as_f32(v6->f0x50_32);
        }
        if (v4 == NULL || v4->f0x247_8 == 0) {
            if (v5 == 0) {
                return 0.0f;
            }
            sub_14013fb30(sub_144e6e9f0(v5), &local_4c, 0x2aa950c7);
            if (local_4c != 0x74a0bcb7) {
                return 0.0f;
            }
        }
    }
    return as_f32(v6->f0x4c_32);
}

void sub_1406e8df0(struct s_1406e8df0_0 *a1, uint64_t a2, struct s_1406e8df0_2 *a3)
{
    struct s_1406e8df0_33 *v1;
    uint8_t v2, v16, v23, v26, v27, v30, v32, v33, v34, v35, v46;
    uint64_t v3, v13, v31, v40, v41, v42, v50, v51, v52, v59, v65, v67, v70, v71;
    struct s_1406e8df0_36 *v4;
    uint32_t v5, v7, v9, v11, v15, v17, v21, v22, v24, v25, v29, v36, v37, v39, v43, v44, v45, v47, v49,
        v53, v54, v55, v56, v57, v58, v60, v61, v62, v63, v64, v66, v69, v72, v73, v74;
    struct s_1406e8df0_37 *v6;
    bool v8;
    struct s_1406e8df0_38 *v10;
    struct s_1406e8df0_39 *v12;
    struct s_1406e8df0_40 *v14;
    uint16_t v18;
    struct s_1406e8df0_41 *v19;
    struct s_1406e8df0_42 *v20;
    struct s_1427ab5d0_0 *v28;
    void *v38, *v48, *v68;
    uint8_t local_3ba;
    uint8_t local_3b9;
    uint8_t local_3b8[4];
    uint8_t local_3b4[4];
    uint32_t local_3b0;
    uint8_t local_3ac[4];
    uint8_t local_3a8[4];
    uint32_t local_3a4;
    uint64_t local_3a0;
    uint128_t local_398;
    uint8_t local_388[17];
    uint8_t local_370[8];
    uint8_t local_368[256];
    uint8_t local_268[32];
    uint8_t local_248[72];

    v1 = (struct s_1406e8df0_33 *)sub_14501d0a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_3a0 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = 1;
    if ((a1->f0xe8_32 & 0x380000) != 0x180000) {
        if ((uint8_t)sub_140433900(a1->f0x9c_32) == 0) {
            v2 = (a1->f0xee_8 & 0x20) >> 5;
        }
    }
    local_398 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_398, local_248);
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[16] = 0;
    *(uint8_t *)&local_248[24] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)&g_14ab772c8;
    *(uint32_u *)&local_248[56] = 109;
    *(uint128_u *)&local_248[40] = 0;
    *(uint128_u *)&local_248[28] = 0;
    *(uint32_u *)&local_248[40] = 0x400000;
    *(uint32_u *)&local_248[60] = 2;
    *(uint64_u *)&local_388[8] = 0;
    *(uint8_t *)&local_388[16] = 1;
    *(ptr_u *)local_388 = (void *)&g_14655d240;
    *(uint64_u *)&local_248[64] = v3;
    sub_145024b40(local_268, local_388);
    v4 = *(ptr_u *)&local_388[8];
    local_3ba = v2;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = (struct s_1406e8df0_37 *)sub_144f93d60(v4->f0x24_32, v4->f0x28_64, 118);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x8_32;
        }
    }
    v7 = v1->f0x164_32;
    local_3b9 = ((uint8_t)v5 & 0x10) == 0;
    v8 = ((uint8_t)v5 & 8) == 0;
    if (v7 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = *(ptr_u *)&g_14abbe8c8;
        v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((~v11 & v10->f0x30_32) != 0) {
            v9 = 0;
        } else if ((v11 & 0x7fe0000) != (v7 & 0xfffe0000)) {
            v9 = 0;
        } else if (v10->f0x0_64 == 0) {
            v9 = 0;
        } else {
            v12 = (struct s_1406e8df0_39 *)a1->f0x20_64;
            if (v12 == NULL) {
                v9 = 0;
            } else {
                v13 = sub_144ead9f0(v12->f0x264_32);
                v9 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1);
            }
        }
    }
    v14 = (struct s_1406e8df0_40 *)v1->f0x140_64;
    if (v14 == NULL) {
        *(uint32_u *)local_3a8 = 0;
        *(uint32_u *)local_3ac = 0;
        v15 = 0;
        v16 = 0;
    } else {
        v17 = v14->f0x10_32;
        *(uint32_u *)local_3ac = (v17 >> 9) & 1;
        *(uint32_u *)local_3a8 = (v17 >> 12) & 1;
        v15 = ((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 >> 6);
        v16 = v17 >> 8;
    }
    local_3a4 = v15;
    v18 = v5 & 2;
    if (v1->f0x65_8 == 1) {
        local_3b0 = v9;
        v19 = (struct s_1406e8df0_41 *)sub_144f1b9b0(v1->f0x118_16);
        if (v19 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 1))(v19, 0xa8d9022d)   != 0) {
                v20 = (struct s_1406e8df0_42 *)v19->f0x150_64;
                if (v20 != NULL) {
                    v21 = v20->f0x20_32;
                    if (v21 != 0) {
                        v22 = local_3b0;
                        v23 = v19->f0x2c_8 & 0x40;
                        local_3a4 = ((uint8_t)v21 & 1) == 0 ? (uint32_t)(uint8_t)v15 : 1;
                        *(uint32_u *)local_3b8 = ((uint64_t)v21 & 0xffffffffffffff00) | ((uint8_t)v21 >> 6);
                        v24 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0) & u128(0x400000020, 0x1000000080), u128(0x400000020, 0x1000000080)));
                        *(uint32_u *)local_3b4 = v24;
                        v25 = ((uint64_t)v24 & 0xffffffffffffff00) | (((uint8_t)v24 >> 3) | *(uint8_t *)local_3ac);
                        *(uint32_u *)local_3a8 = ((uint64_t)v24 & 0xffffffffffffff00) | ((((uint8_t)v24 & 4) >> 2) | *(uint8_t *)local_3a8);
                        *(uint32_u *)local_3ac = v25;
                        v9 = ((uint64_t)v22 & 0xffffffffffffff00) | ((uint8_t)v22 | ((((uint8_t)v24 & 2) >> 1) & (v23 == 0)));
                        v26 = (uint8_t)v21 >> 1;
                        goto L_b29;
                    }
                }
            }
        }
        v9 = local_3b0;
    }
    *(uint32_u *)local_3b4 = 0;
    *(uint32_u *)local_3b8 = 0;
    v26 = 0;
L_b29:
    v27 = v8 | local_3ba;
    if (((uint8_t)v5 & 1) != 0 || (uint8_t)v9 != 0) {
        v28 = (struct s_1427ab5d0_0 *)local_3a0;
        *(uint64_u *)local_370 = 64;
        sub_1427ab5d0(v28, local_370);
        v29 = *(uint32_u *)&local_370[4];
        if (v29 != 0) {
            memcpy((void *)a3 + ((uint64_t)a3->f0x4_32 << 2) + 8, local_368, (uint64_t)v29 << 2);
            a3->f0x4_32 = a3->f0x4_32 + v29;
        }
    }
    v30 = local_3ba ^ 1;
    v31 = sub_144db8060();
    if ((v27 & (uint8_t)v31) != 1 || (v16 & 1) != 0) {
        v32 = 0;
    } else {
        v32 = v1->f0x7c_32 < 3;
    }
    v33 = local_3ba;
    v34 = (uint8_t)(v18 >> 1) & v30;
    if ((v26 & 1) == 0) {
        v35 = local_3a4;
        if (((v32 | v16 | (v30 & (uint8_t)((v5 & 4) >> 2))) & 1) != 0) {
            v36 = a3->f0x4_32;
            if (v36 != a3->f0x0_32) {
                a3->f0x4_32 = v36 + 1;
                *(uint32_u *)((void *)a3 + ((uint64_t)v36 << 2) + 8) = 0xd49a5421;
            }
        }
    } else {
        v37 = *(uint32_u *)&g_149271d1c;
        v35 = local_3a4;
        if (v37 != 0) {
            v38 = *(ptr_u *)&g_149271d20;
            v39 = a3->f0x0_32;
            v40 = (uint64_t)v37 << 2;
            v41 = a3->f0x4_32;
            v42 = 0;
            do {
                if ((uint32_t)v41 == v39) {
                    v43 = v39;
                } else {
                    v44 = *(uint32_u *)(v38 + v42);
                    v45 = v41 + 1;
                    a3->f0x4_32 = v45;
                    *(uint32_u *)((void *)a3 + ((uint64_t)(uint32_t)v41 << 2) + 8) = v44;
                    v43 = v45;
                }
                v42 = v42 + 4;
                v41 = v43;
            } while (v40 != v42);
        }
    }
    v46 = v33 | local_3b9;
    if (((v34 | v35) & 1) != 0) {
        v47 = *(uint32_u *)&g_149271d2c;
        if (v47 != 0) {
            v48 = *(ptr_u *)&g_149271d30;
            v49 = a3->f0x0_32;
            v50 = (uint64_t)v47 << 2;
            v51 = a3->f0x4_32;
            v52 = 0;
            do {
                if ((uint32_t)v51 == v49) {
                    v53 = v49;
                } else {
                    v54 = *(uint32_u *)(v48 + v52);
                    v55 = v51 + 1;
                    a3->f0x4_32 = v55;
                    *(uint32_u *)((void *)a3 + ((uint64_t)(uint32_t)v51 << 2) + 8) = v54;
                    v53 = v55;
                }
                v52 = v52 + 4;
                v51 = v53;
            } while (v50 != v52);
        }
    }
    if (v46 == 0) {
        v56 = a3->f0x4_32;
        if (v56 != a3->f0x0_32) {
            a3->f0x4_32 = v56 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v56 << 2) + 8) = 0xeabe0032;
        }
    }
    if ((*(uint8_t *)local_3ac & 1) != 0) {
        v57 = a3->f0x0_32;
        v58 = a3->f0x4_32;
        if (v58 == v57) {
            v59 = v58;
        } else {
            v60 = v58 + 1;
            a3->f0x4_32 = v60;
            *(uint32_u *)((void *)a3 + ((uint64_t)v58 << 2) + 8) = 0x7505ef42;
            v59 = v60;
        }
        if ((uint32_t)v59 != v57) {
            v61 = v59 + 1;
            a3->f0x4_32 = v61;
            *(uint32_u *)((void *)a3 + ((uint64_t)(uint32_t)v59 << 2) + 8) = 0xb8f8d0ae;
            if (v61 != v57) {
                a3->f0x4_32 = (uint32_t)v59 + 2;
                *(uint32_u *)((void *)a3 + ((uint64_t)v61 << 2) + 8) = 0xbf718b3a;
            }
        }
    }
    if ((*(uint8_t *)local_3a8 & 1) != 0) {
        v62 = a3->f0x4_32;
        if (v62 != a3->f0x0_32) {
            a3->f0x4_32 = v62 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v62 << 2) + 8) = 0xcb9390d3;
        }
    }
    if ((*(uint8_t *)local_3b8 & 1) != 0) {
        v63 = a3->f0x4_32;
        if (v63 != a3->f0x0_32) {
            a3->f0x4_32 = v63 + 1;
            *(uint32_u *)((void *)a3 + ((uint64_t)v63 << 2) + 8) = 0x119f1244;
        }
    }
    if ((*(uint8_t *)local_3b4 & 1) == 0) {
        return;
    }
    v64 = *(uint32_u *)&g_149271d3c;
    if (v64 == 0) {
        v65 = a3->f0x4_32;
        v66 = a3->f0x0_32;
    } else {
        v67 = a3->f0x4_32;
        v68 = *(ptr_u *)&g_149271d40;
        v69 = a3->f0x0_32;
        v70 = (uint64_t)v64 << 2;
        v71 = 0;
        v65 = v67;
        do {
            if ((uint32_t)v67 == v69) {
                v72 = v69;
            } else {
                v73 = *(uint32_u *)(v68 + v71);
                v74 = v67 + 1;
                a3->f0x4_32 = v74;
                *(uint32_u *)((void *)a3 + ((uint64_t)(uint32_t)v67 << 2) + 8) = v73;
                v72 = v74;
                v65 = v74;
            }
            v71 = v71 + 4;
            v67 = v72;
        } while (v70 != v71);
        v66 = v69;
    }
    if ((uint32_t)v65 != v66) {
        a3->f0x4_32 = v65 + 1;
        *(uint32_u *)((void *)a3 + ((uint64_t)(uint32_t)v65 << 2) + 8) = 0x7b420f92;
    }
    return;
}
