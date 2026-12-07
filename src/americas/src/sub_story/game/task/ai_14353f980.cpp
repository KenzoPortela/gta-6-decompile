#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14353f980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140280e60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_140513ef0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140610760.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14092d890.h"
#include "americas/src/sub_story/game/scene/scene_1409c8630.h"
#include "americas/src/sub_story/game/renderer/renderer_140a69160.h"
#include "americas/src/sub_story/game/system/system_140aef580.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4ec50.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_141094af0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_1414c57d0.h"
#include "americas/src/sub_story/game/network/network_141810d40.h"
#include "americas/src/sub_story/game/peds/peds_1424a7ee0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f7a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452df830.h"
#include "americas/src/sub_story/game/system/system_1452e51f0.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/peds/peds_145315b90.h"
#include "americas/src/sub_story/game/physics/physics_145418bc0.h"
#include "americas/src/sub_story/game/task/ai_145418ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_14541b5a0.h"

void sub_14353f980(struct s_14353f980_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x8_64 = ((uint64_t)(a4 & 0x10000) << 30) | (((uint64_t)(a4 & 0x40) << 33) | ((a3 >> 8) & 0x40000)) | ((a3 & 0x100) | ((((a3 & 0x20) << 7) | (((a2 >> 5) & 1) | (a1->f0x8_64 & 0xffffbf7ffffbec7e))) + ((uint64_t)(a3 & 0x80) << 2) + ((uint64_t)(a3 & 0x40) << 1))) | 0x2000;
    return;
}

void sub_14353fa00(struct s_14353fa00_0 *a1)
{
    a1->f0x9_8 = a1->f0x9_8 | 0x20;
    return;
}

void sub_14353fa10(struct s_14353fa10_0 *a1, uint32_t a2, void *a3)
{
    a1->f0x2aa0_64 = *(uint64_u *)a3;
    a1->f0x2a90_32 = a2;
    a1->f0x2aac_32 = *(uint32_u *)&g_14abbef40;
    return;
}

float sub_14353fa30(void *a1, float a2, uint32_t a3)
{
    void *v1;

    if (a1 == NULL) {
        return 0.0f;
    }
    v1 = ((char *)(a1)) + ((uint64_t)a3 << 6);
    return a2 * 0.0625f * ((float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v1)) + 79) + (float)(int32_t)(uint32_t)*(uint8_t *)(((char *)(v1)) + 78));
}

void sub_14353fa70(struct s_14353fa70_0 *a1)
{
    float v1, v12, v13;
    uint8_t v2, v3;
    uint128_t v4, v5, v9, v10, v11;
    v256_t v6;
    struct s_1450cb0e0_0 *v7;
    struct s_144e40a00_0 *v8;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[48];
    uint8_t local_1a8[340];
    uint8_t local_40[16];

    if (__builtin_expect(!!((a1->f0x28e5_8 & 4) != 0), 1)) {
        if (__builtin_expect(!!(a1->f0x110_8 != 0), 0)) {
            v1 = as_f32(a1->f0x90_32);
        } else {
            v1 = -1.0f;
        }
        if (v1 >= 0.0f) {
            if (a1->f0x111_8 == 1 && 2.2f > a1->f0xa0_f32) {
                if (a1->f0x2a70_8 != 1) {
                    return;
                }
                goto L_b17;
            }
            if (0.05f > v1) {
                v2 = a1->f0x2a70_8;
                v3 = v2;
                if (v2 == 1 && ((int32_t)a1->f0x2a20_32 < 0 || a1->f0x2a28_8 == 1)) {
                    if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) == 0 || (int32_t)a1->f0x2a4c_32 < 0 || (int32_t)a1->f0x2a44_32 < 0 || a1->f0x2a50_8 == 1) && a1->f0x2a85_8 != 0) goto L_b35;
                }
                ((struct class_1466e16d8 *)((struct class_1466e16d8 *)local_1a8))->ctor_4();
                v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x27a0);
                local_1f8 = *(uint128_t *)(a1->f0x0_64 + 112);
                sub_144dc3790(&local_1f8, &local_1e8);
                v5 = v_fsub32x4(v4, local_1e8);
                sub_1411f2b40(((struct class_1466e16d8 *)(local_1a8)), sub_144f7b090(v5, v_shuffle32x4(v5, v5, 1, 1, 3, 3)));
                *(uint32_u *)&local_1a8[336] = 0xffffffff;
                sub_140af0db0(((struct s_140513ef0_0 *)(((char *)((void *)a1)) + 2400)), ((struct s_140af0db0_1 *)(local_1d8)), 1.4f);
                v6 = *(v256_u *)local_1d8;
                *(v256_u *)&local_1a8[304] = *(v256_u *)&local_1d8[16];
                *(v256_u *)&local_1a8[288] = v6;
                *(uint8_t *)&local_1a8[321] = 1;
                *(uint8_t *)&local_40[13] = 1;
                *(uint8_t *)&local_40[15] = 1;
                sub_141095310(a1, ((struct s_141095310_1 *)(local_1a8)));
                v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_40));
                if (v7 != NULL) {
                    sub_1450cb0e0(v7, local_40);
                }
                v3 = a1->f0x2a70_8;
            L_b35:
                if ((v3 & 1) == 0) {
                    return;
                }
                if ((int32_t)a1->f0x2a20_32 >= 0 && a1->f0x2a28_8 != 1) {
                    return;
                }
                if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) != 0 && (int32_t)a1->f0x2a4c_32 >= 0 && (int32_t)a1->f0x2a44_32 >= 0 && a1->f0x2a50_8 != 1) || a1->f0x2a85_8 != 1) {
                    return;
                }
                v8 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(a1->f0x0_64 + 156));
                if (v8 == NULL) goto L_14353fe1e;
                sub_144e40a00(v8, local_1a8);
                v9 = *(uint128_t *)local_1a8;
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
                v13 = as_f32(rsqrtss(as_u32(v12)));
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32))) > 0.05f)) goto L_14353fe1e;
                return;
            }
        }
        if (__builtin_expect(!!(a1->f0x2a70_8 != 1), 1)) {
            return;
        }
        if ((int32_t)a1->f0x2a20_32 > -1 && a1->f0x2a28_8 != 1) {
            return;
        }
        if (((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) == 0 || (int32_t)a1->f0x2a4c_32 < 0 || (int32_t)a1->f0x2a44_32 <= -1 || a1->f0x2a50_8 == 1) && a1->f0x2a85_8 == 1) goto L_14353fe1e;
        return;
    }
    if (a1->f0x2a70_8 != 1) {
        return;
    }
L_b17:
    if ((int32_t)a1->f0x2a20_32 > -1 && a1->f0x2a28_8 != 1) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 0x2a30))) & 7) != 0) {
        if ((int32_t)a1->f0x2a4c_32 >= 0 && (int32_t)a1->f0x2a44_32 >= 0 && a1->f0x2a50_8 != 1) {
            return;
        }
    }
    if (a1->f0x2a85_8 == 0) {
        return;
    }
L_14353fe1e:
    a1->f0x2a70_16 = 256;
    *(uint128_t *)(((char *)((void *)a1)) + 0x2a30) = 0;
    a1->f0x2a40_64 = 0xffffffff00000000;
    a1->f0x2a48_64 = 0xffffffffffffffff;
    a1->f0x2a50_16 = 1;
    return;
}

void sub_14353fe60(struct s_14353fe60_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((a1->f0x28e0_8 & 8) == 0), 0)) {
        v1 = *(uint32_u *)&g_14a94f99c;
    } else {
        v1 = 0x3dcccccd;
    }
    a1->f0x28d0_32 = v1;
    return;
}

void sub_14353fe90(struct s_14353fe90_0 *a1, struct s_14353fe90_1 *a2)
{
    struct s_14353fe90_33 *v1;
    uint64_t v2, v3, v26, v27, v38, v76;
    struct s_14353fe90_32 *v4, *v36;
    uint128_t v5, v7, v10, v14, v15, v16, v17, v18, v21, v28, v30, v33, v37, v42, v43, v44, v45, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v62, v69, v75, v78, v79, v80, v84, v87, v94,
        v97;
    float v6, v8, v9, v31, v34, v35, v46, v47, v48, v60, v61, v63, v64, v65, v66, v67, v77, v81, v82,
        v83, v85, v86, v88, v89, v90, v91, v92, v95, v96, v98;
    bool v11, v32, v41;
    struct s_14353fe90_34 *v12;
    uint32_t v13, v20, v23, v25, v29, v70, v71, v99, v100;
    struct s_14353fe90_35 *v19;
    struct s_14353fe90_36 *v22;
    struct s_14353fe90_37 *v24;
    uint8_t v39, v40, v73, v74, v93;
    void *v68;
    struct s_1435408e0_2 *v72;
    uint8_t local_1a5;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint8_t local_19c[12];
    uint8_t local_18c[4];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];

    if ((uint8_t)sub_1451f7a90(*(uint32_u *)(a1->f0x0_64 + 156)) == 0) {
        return;
    }
    v1 = (struct s_14353fe90_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = sub_14047fab0(v1, 1);
    v3 = sub_1450b0320(a1, 0);
    v4 = (struct s_14353fe90_32 *)a1->f0x0_64;
    v5 = *(uint128_t *)(((char *)(sub_144f12500(v4->f0x9c_32))) + 1616);
    if ((uint8_t)sub_144db68c0(v1->f0x1708_32) == 0) {
        v6 = as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 3, 3));
    } else {
        v7 = v_fmul32x4(v5, v5);
        v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
        v9 = as_f32(rsqrtss(as_u32(v8)));
        v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
    }
    ((__regs_t (*)(FD_ANYARGS))sub_145418ed0)(v4,   &v10);
    if ((uint8_t)v2 != 0) {
        return;
    }
    v11 = (uint8_t)v3 == 0;
    if (v11) {
        v12 = (struct s_14353fe90_34 *)sub_144edcb10(v1);
    } else {
        v12 = (struct s_14353fe90_34 *)sub_144e2c880(v1);
    }
    local_128 = *(uint128_t *)v12;
    v13 = v12->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v13, 1,   &v14);
    v15 = cosf(v14);
    v16 = sinf(v14);
    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, a2,   &v17);
    sub_1435406d0(*(uint32_u *)(a1->f0x0_64 + 156), a2, v17, &local_1a0, ((uint64_t)(local_19c)));
    v18 = *(uint128_t *)(a1->f0x2af0_32 == 2 ? (uint64_t)a1 + 0x27a0 : (uint64_t)a1 + 5680);
    local_138 = *(uint128_t *)(a1->f0x0_64 + 112);
    sub_144dc3790(&local_138, &local_188);
    v19 = (struct s_14353fe90_35 *)sub_144ecfea0(v1);
    local_148 = *(uint128_t *)v19;
    v20 = v19->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v20, 1,   &v21);
    if ((uint8_t)sub_144db68c0(v1->f0x1708_32) != 0) {
        v22 = (struct s_14353fe90_36 *)sub_144edcb10(v1);
        local_158 = *(uint128_t *)v22;
        v23 = v22->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v23, 1,   &v21);
    }
    if (!v11) {
        v24 = (struct s_14353fe90_37 *)sub_144e2c880(v1);
        local_168 = *(uint128_t *)v24;
        v25 = v24->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_168, v25, 1,   &v21);
    }
    v26 = sub_1452df830(a1);
    v27 = sub_1450b0320(a1, 0);
    local_1a5 = v26;
    if ((uint8_t)v26 != 0) {
        v28 = 0x3fc00000;
    } else {
        v28 = 0x3f800000;
    }
    v29 = a1->f0x278c_32;
    if (__builtin_expect(!!((uint8_t)v27 != 0), 1)) {
        v30 = 0x40200000;
    } else {
        v30 = 0x3ecccccd;
    }
    v31 = f32_max_x86(v6, 1.0f);
    v32 = v29 == 1;
    if (v32) {
        v33 = v30;
    } else {
        v33 = v28;
    }
    v34 = f32_max_x86(as_f32((uint32_t)v10), v31);
    if (!v32) {
        v35 = a1->f0x16f0_f32;
        v30 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) < v35), 0, 32), v28, (uint128_t)as_u32(v35));
    }
    v36 = (struct s_14353fe90_32 *)a1->f0x0_64;
    v37 = insert128(v10, as_u32(f32_max_x86(v34, 0.1f)), 0, 32);
    v38 = sub_144ead9e0(*(uint32_u *)(v36->f0x20_64 + 612));
    v39 = (uint8_t)v38 ^ 1;
    v40 = v39;
    v41 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v18, 0)) & 7) == 7;
    if (v41) {
        v42 = v17;
    } else {
        v43 = local_188;
        v44 = v_fsub32x4(v43, v18);
        v45 = v_fmul32x4(v44, v44);
        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        v47 = as_f32(rsqrtss(as_u32(v46)));
        v48 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v46) & as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46));
        if (!(v48 > 1e-6f)) {
            v42 = v17;
        } else {
            v49 = v_fsub32x4(v18, v43);
            v50 = v_fmul32x4(v_shuffle32x4(v16 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 4, -1, -1), v_shuffle32x4((uint128_t)as_u32(v34), (uint128_t)as_u32(v34), 0, 0, 0, 0));
            v51 = atan2f(v44, v_shuffle32x4(v49, v49, 1, 1, 3, 3));
            v52 = cosf(v51);
            v53 = v_shuffle32x4(as_u128(sinf(v51)) ^ u128(0x8000000080000000, 0x8000000080000000), v52, 0, 4, -1, -1);
            v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = rsqrtps(v56);
            v58 = v_fmul32x4(v_fmul32x4(v50, v53), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57));
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v37 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(as_f32((uint32_t)v59) < 0.0f), 0, 32), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v37);
            v60 = as_f32((uint32_t)v51) - as_f32((uint32_t)v21);
            v61 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v62 = fmodf(v61 + v60, 6.2831855f);
            v63 = as_f32((uint32_t)v62) - v61;
            v64 = as_f32((uint32_t)v_select32x4(insert128(v62, (uint32_t)-(int32_t)(v63 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v62, as_u32(v63), 0, 32)));
            v65 = f32_max_x86(as_f32(as_u32(v64) ^ 0x80000000), v64);
            v66 = v65 / as_f32(local_1a0);
            v67 = f32_max_x86(as_f32((uint32_t)v30), v48 / as_f32((uint32_t)v37));
            v40 = v39 | (v65 >= 0.52f);
            v42 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v67 * 1e-6f < as_f32((uint32_t)v37) * v66), 0, 32), insert128(v17, as_u32(f32_min_x86(as_f32((uint32_t)v17), v67 / v66)), 0, 32), v17);
        }
    }
    v68 = ((char *)((void *)a1)) + 5712;
    v69 = *(uint128_t *)v68;
    v70 = *(uint32_u *)local_19c;
    v71 = v36->f0x9c_32;
    v72 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    local_1a4 = v70;
    v73 = (uint8_t)sub_1435408e0(v71, v29, v72, v70);
    v74 = (v29 != 1) & v73;
    if (v74 != 1 || v72 == NULL) {
        v75 = v69;
    } else {
        *(ptr_u *)&local_19c[4] = a2;
        v76 = sub_1452e51f0(((struct s_140513ef0_0 *)(((char *)((void *)a1)) + 2400)));
        local_108 = u128(0x4040000040400000, 0x4040000040400000);
        local_118 = *(uint128_t *)v68;
        if ((uint8_t)sub_1453110b0(v72, &local_118, &local_108, &local_178, ((uint64_t)(local_f8)), ((uint64_t)(local_18c)), (uint32_t)v76, 0xffffffff, 0, 0, 0, 0, 0, 0) != 0) {
            v75 = local_178;
        } else {
            v75 = v69;
        }
        a2 = ((struct s_140341340_1 *)(*(ptr_u *)&local_19c[4]));
    }
    if (v41) {
        v77 = as_f32((uint32_t)v17);
    } else if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v75, 0)) & 7) == 7) {
        v77 = as_f32((uint32_t)v17);
    } else {
        v78 = local_188;
        v79 = v_fsub32x4(v78, v75);
        v80 = v_fmul32x4(v79, v79);
        v81 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7)));
        v82 = as_f32(rsqrtss(as_u32(v81)));
        v83 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v81) & as_u32(f32_fma(f32_fma(v82 * v82 * v81, -0.5f, 0.5f), v82, v82) * v81));
        if (!(v83 > 1e-6f)) {
            v77 = as_f32((uint32_t)v17);
        } else {
            if (__builtin_expect(!!(v74 == 0), 0)) {
                v69 = v78;
            }
            v84 = v_fsub32x4(v75, v69);
            v85 = as_f32((uint32_t)as_u128(atan2f(as_f32((uint32_t)v69) - as_f32((uint32_t)v75), v_shuffle32x4(v84, v84, 1, 1, 3, 3)))) - as_f32((uint32_t)v21);
            v86 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v85), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v87 = fmodf(v86 + v85, 6.2831855f);
            v88 = as_f32((uint32_t)v87) - v86;
            v89 = as_f32((uint32_t)v_select32x4(insert128(v87, (uint32_t)-(int32_t)(v88 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v87, as_u32(v88), 0, 32)));
            v90 = f32_max_x86(as_f32(as_u32(v89) ^ 0x80000000), v89);
            v91 = v90 / as_f32(local_1a0);
            v92 = v83 / as_f32((uint32_t)v37);
            v93 = v90 >= 0.52f;
            if (__builtin_expect(!!(v73 == 0), 0)) {
                if (local_1a5 != 0) {
                    v94 = 0x40000000;
                } else {
                    v94 = 0x3fa00000;
                }
                v30 = insert128(v94, as_u32(f32_max_x86(as_f32((uint32_t)v94), as_f32((uint32_t)v30))), 0, 32);
            }
            v95 = f32_max_x86(as_f32((uint32_t)v30), v92);
            v77 = as_f32((uint32_t)v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v95 * 1e-6f < as_f32((uint32_t)v37) * v91), 0, 32), insert128(v17, as_u32(f32_min_x86(as_f32((uint32_t)v17), v95 / v91)), 0, 32), v17));
            v40 = v40 | v93;
        }
    }
    v96 = f32_min_x86(as_f32((uint32_t)v42), v77);
    v97 = insert128(v42, as_u32(v96), 0, 32);
    if (!(as_f32((uint32_t)v17) > v96)) {
        return;
    }
    if ((v40 & 1) == 0) {
        if (__builtin_expect(!!(v1->f0x148c_8 != 0 || v1->f0x1476_8 == 1), 0)) {
            sub_14002fc40(v1);
        }
        v98 = *(float_u *)(((char *)((void *)v1)) + (((uint32_t)v1->f0x1474_8 ^ 1) << 4) + 5160);
        v96 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v98 < as_f32((uint32_t)v17)), insert128(v42, as_u32(f32_max_x86(v96, v98)), 0, 32), v97));
    }
    v99 = local_1a4;
    a2->f0x8_32 = 2;
    a2->f0x0_f32 = v96;
    a2->f0xc_32 = v99;
    if ((void *)&a1->f0x2750_32 != a2) {
        a1->f0x2750_f32 = v96;
        v100 = local_1a4;
        a1->f0x275c_32 = v100;
        a1->f0x2754_32 = a2->f0x4_32;
        a1->f0x2758_32 = 2;
    }
    return;
}

void sub_1435406d0(uint32_t a1, struct s_1435406d0_1 *a2, uint128_t a3, void *a4, uint64_t a5)
{
    void *v1, *v5;
    struct s_1435406d0_32 *v2;
    uint8_t v3;
    float v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26;
    uint32_t v27;

    v1 = (void *)a5;
    v2 = (struct s_1435406d0_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v2->f0x148c_8 != 0 || v2->f0x1476_8 == 1), 0)) {
        sub_14002fc40(v2);
    }
    if (__builtin_expect(!!(v2->f0x148d_8 != 0 || v2->f0x1488_8 == 1), 0)) {
        sub_140610760(v2);
    }
    v3 = v2->f0x1474_8;
    v4 = *(float_u *)(((char *)((void *)v2)) + (((uint32_t)v3 ^ 1) << 4) + 5168);
    if (!(as_f32((uint32_t)a3) > v4)) {
        v5 = ((char *)((void *)v2)) + ((uint32_t)(v3 ^ 1) << 4);
        v6 = *(float_u *)(((char *)(v5)) + 5164);
        if (!(as_f32((uint32_t)a3) > v6)) {
            v7 = *(float_u *)(((char *)(v5)) + 5160);
            if (!(as_f32((uint32_t)a3) > v7)) {
                if (v3 != 0) {
                    v8 = v2->f0x1424_f32;
                } else {
                    v8 = 0.0f;
                }
                if (!(as_f32((uint32_t)a3) > v8)) {
                    v9 = v2->f0x1478_f32;
                } else {
                    v10 = v7 - v8;
                    if (v10 != 0.0f) {
                        v11 = as_f32((uint32_t)a3) - v8;
                        if (v11 != 0.0f) {
                            v12 = v11 / v10;
                            v13 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32)));
                        } else {
                            v13 = 0.0f;
                        }
                    } else {
                        v13 = 0.0f;
                    }
                    v14 = v2->f0x147c_f32;
                    v15 = v2->f0x1478_f32;
                    v9 = f32_fma(v13, v14 - v15, v15);
                }
            } else {
                v16 = v6 - v7;
                if (v16 != 0.0f) {
                    v17 = as_f32((uint32_t)a3) - v7;
                    if (v17 != 0.0f) {
                        v18 = v17 / v16;
                        v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
                    } else {
                        v19 = 0.0f;
                    }
                } else {
                    v19 = 0.0f;
                }
                v20 = v2->f0x147c_f32;
                v9 = f32_fma(v19, v2->f0x1480_f32 - v20, v20);
            }
        } else {
            v21 = v4 - v6;
            if (v21 != 0.0f) {
                v22 = as_f32((uint32_t)a3) - v6;
                if (v22 != 0.0f) {
                    v23 = v22 / v21;
                    v24 = as_f32((uint32_t)(~insert128(a3, (uint32_t)-(int32_t)(v23 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v23)), 0, 32)));
                } else {
                    v24 = 0.0f;
                }
            } else {
                v24 = 0.0f;
            }
            v25 = v2->f0x1484_f32;
            v26 = v2->f0x1480_f32;
            v9 = f32_fma(v24, v25 - v26, v26);
        }
    } else {
        v9 = v2->f0x1484_f32;
    }
    v27 = a2->f0xc_32;
    *(float_u *)a4 = v9;
    *(uint32_u *)v1 = v27;
    return;
}

int8_t sub_1435408e0(uint32_t a1, uint32_t a2, struct s_1435408e0_2 *a3, uint32_t a4)
{
    uint64_t v1;
    uint8_t v2, v3;
    uint32_t v4;

    v1 = sub_144ed25d0(a1);
    v2 = (uint8_t)v1 ^ 1;
    if (((a3 == NULL) | v2) != 0) {
        v3 = v2;
    } else {
        v4 = a3->f0x2030_32;
        if (((uint8_t)v4 & 2) == 0) {
            v3 = v4;
        } else {
            v3 = 1;
            if (((a4 < 3) & (((uint8_t)v4 & 8) == 0)) != 0) {
                return v3;
            }
        }
    }
    return a2 == 1;
}

uint64_t sub_143540930(struct s_143540930_0 *a1)
{
    uint128_t v1;
    uint32_t v2;

    v1 = sub_145418bc0((uint8_t)a1->f0x2dc_32, a1->f0x4d8_32);
    v2 = v_fcmp_ugt32x4(0, v1) & v_fcmp_ugt32x4(0, (uint128_t)a1->f0x2a94_32);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_143540980(struct s_143540980_0 *a1, struct s_14091fee0_1 *a2, struct s_143540980_2 *a3)
{
    int32_t v1, v6, v7, v9;
    void *v2, *v16, *v22;
    int32_t v3, v4, v5, v10, v11, v12, v13, v14, v15, v21;
    uint128_t v8, v20, v23, v24, v25, v26;
    uint64_t v17, v19;
    float v18, v27, v28;
    uint8_t local_26d;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint8_t local_260[4];
    uint32_t local_25c;
    uint8_t local_258[16];
    uint8_t local_248[112];
    uint8_t local_178[12];
    uint8_t local_128[7];

    if (a1->f0xbb0_32 != 2) {
        v1 = 0;
    } else {
        v1 = *(int32_u *)(a1->f0xda0_64 + 4) > 0;
    }
    v2 = ((char *)((void *)a1)) + 3008;
    local_26c = 0;
    local_25c = 0xffffffff;
    local_26d = 0;
    sub_14091fee0(a1, a2, ((struct s_140014c20_0 *)(v2)), &local_26c, ((uint64_t)(&local_25c)), ((uint64_t)(local_258)), ((uint64_t)(local_260)), ((uint64_t)(&local_26d)));
    v3 = local_25c;
    if (v3 < 0) {
        a1->f0x0_64 = 32;
        return;
    }
    v4 = a3->f0x14_32;
    if (v3 >= v4) {
        a1->f0x0_64 = 32;
        return;
    }
    v5 = v1 + v3;
    a1->f0xbbe_8 = local_26d;
    *(uint128_t *)(((char *)((void *)a1)) + 3040) = *(uint128_t *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v4 << 6) - 32);
    a1->f0x0_64 = 32;
    v6 = a3->f0x14_32;
    if (((v3 < (int32_t)(v6 - 2)) & ((a1->f0xbb0_32 == 1) & a1->f0xb6c_8)) != 1) {
        v7 = v6;
    } else {
        sub_14091f310(a1, ((struct s_14091f310_1 *)(local_248)));
        v8 = *(uint128_t *)v2;
        *(uint32_u *)&local_248[16] = v3;
        *(uint8_t *)&local_128[1] = 0;
        *(uint16_u *)&local_128[4] = 0;
        *(uint8_t *)&local_128[6] = 0;
        *(uint128_t *)&local_248[96] = v8;
        sub_14541b5a0(a2, a3, ((struct s_140920dd0_0 *)(local_248)), ((uint64_t)(local_128)));
        v9 = local_26c;
        *(uint32_u *)&local_178[8] = 0;
        sub_14091eeb0(((struct s_14091eeb0_0 *)(local_128)), v9, ((struct s_14091eeb0_2 *)(local_178)));
        v10 = *(uint32_u *)&local_178[8];
        v11 = a3->f0x14_32;
        if (((v10 < v11) & (v10 > 0)) != 1) {
            v7 = v11;
        } else {
            sub_140916960(a3, (uint32_t)v3, a1->f0xb98_32, &local_264, ((uint64_t)(&local_268)), *(uint32_u *)&g_14a94fcc8);
            v12 = v11 - 1;
            v13 = (as_f32(local_268) > 0.5f) + local_264;
            v14 = v13 < 0 ? 0 : (v13 < v12 ? v13 : v12);
            v7 = v11;
            v5 = v10 < v14 ? v10 : v14;
        }
    }
    v15 = v7 - 1;
    v16 = ((char *)((void *)a3)) + 32;
    v17 = (uint32_t)(v15 >= v5 ? v5 : v15);
    v18 = 0.0f;
    v19 = 0;
    v20 = *(uint128_t *)v2;
    for (;;) {
        if (!(a1->f0xb8c_f32 > v18)) {
            if (a1->f0x4_32 > 1 || (uint32_t)v19 > 31) {
                return;
            }
        } else if ((uint32_t)v19 >= 32) {
            return;
        }
        v21 = v17 + v19;
        if (__builtin_expect(!!(v21 >= (int32_t)a3->f0x14_32), 1)) {
            return;
        }
        *(uint8_t *)&local_248[1] = 1;
        *(uint16_u *)&local_248[3] = 0;
        *(uint64_u *)&local_248[12] = 0;
        *(uint128_t *)&local_248[64] = 0;
        v22 = ((char *)(v16)) + ((uint64_t)(uint32_t)v21 << 6);
        v23 = *(uint128_t *)v22;
        *(uint128_t *)&local_248[32] = v23;
        *(uint128_t *)&local_248[48] = *(uint128_t *)(g_1466dea90 + ((uint32_t)*(uint8_t *)(((char *)(v22)) + 50) << 4));
        *(uint8_t *)&local_248[2] = 1;
        *(uint8_t *)local_248 = 0;
        *(uint32_u *)&local_248[8] = v21;
        if ((uint8_t)sub_14091ebe0(a1, local_248, 1) == 0) {
            return;
        }
        v24 = v_fsub32x4(v23, v20);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v28 = as_f32(rsqrtss(as_u32(v27)));
        v18 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * v27, 0.5f), v28, v28) * v27)) + v18;
        v19 = (uint32_t)v19 + 1;
        v20 = v23;
    }
}

void sub_143540d30(struct s_143540d30_0 *a1, uint32_t a2, float a3, struct s_143540d30_3 *a4)
{
    a1->f0x10_32 = a2;
    a1->f0x14_32 = as_u32(a3);
    if ((void *)&a1->f0x18_64 != a4) {
        a1->f0x18_64 = a4->f0x0_64;
        a1->f0x20_64 = a4->f0x8_64;
    }
    a1->f0x28_8 = 0;
    a1->f0x2c_8 = a1->f0x2c_8 | 2;
    return;
}

struct s_143540d60_0 *sub_143540d60(struct s_143540d60_0 *a1, struct s_143540d60_1 *a2)
{
    uint64_t v1;

    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x10_64 = 8;
    v1 = a2->f0x10_64;
    if ((((uint32_t)v1 > 8) | ((uint32_t)(v1 >> 32) == 0)) == 0) {
        if ((uint32_t)(v1 >> 32) >= 9) {
            a1->f0x10_32 = (uint32_t)(v1 >> 32);
        }
        memcpy(((char *)((void *)a1)) + 32, ((char *)((void *)a2)) + 32, (uint64_t)(uint32_t)(v1 >> 32) << 5);
        v1 = a2->f0x10_64;
    }
    a1->f0x10_64 = v1;
    a2->f0x10_64 = 8;
    a1->f0x120_64 = a2->f0x120_64;
    a1->f0x128_32 = a2->f0x128_32;
    a1->f0x12c_64 = a2->f0x12c_64;
    a1->f0x134_64 = a2->f0x134_64;
    return a1;
}

void sub_143540e10(struct s_143540e10_0 *a1, struct s_143540e10_1 *a2, void *a3, struct s_143540e10_3 *a4)
{
    uint32_t v1;
    float v2;
    bool v3;

    v1 = a1->f0xb80_32;
    if (__builtin_expect(!!(v1 == -1 || !(0.0f >= a1->f0xb84_f32) || a4->f0x8_32 != v1), 1)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a4)) + 32);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(a3)) + ((uint64_t)v1 << 6) + 32);
    }
    v2 = a1->f0xb5c_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v2, 0.0f) || v3), 0)) {
        a2->f0x8_f32 = v2 + a2->f0x8_f32;
    }
    return;
}

int8_t sub_143540e80(void *a1)
{
    void *v1;
    uint128_t v2, v3;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[48];

    *(uint64_u *)local_48 = 0;
    *(v256_u *)&local_48[16] = v256(0, 0, 0, 0);
    if ((uint8_t)sub_140529380(((struct s_1405293b0_0 *)(((char *)(a1)) + 32)), 32, ((struct s_140005030_32 *)(local_48))) != 0) {
        v1 = *(ptr_u *)a1;
        local_68 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_68, &local_58);
        v2 = v_fsub32x4(*(uint128_t *)(((char *)(a1)) + 0x27a0), local_58);
        if (as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) > 0.25f) {
            v3 = v_fmul32x4(v2, v2);
            if (__builtin_expect(!!(0.122499995f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)))), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_143540f10(struct s_143540f10_0 *a1, struct s_143540f10_1 *a2, uint128_t a3)
{
    uint128_t v1, v3;
    uint64_t v2;
    float v4, v5, v6;

    ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, ((char *)((void *)a1)) + 0x28b0,   &v1);
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_145315b90)(a1->f0x0_64, a2,   &v3);
    v4 = as_f32((uint32_t)v3) - as_f32((uint32_t)v1);
    if (!(f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4) > 1e-6f)) {
        a1->f0x2740_8 = 0;
        a1->f0x274c_8 = 0;
        v2 = 0;
    } else {
        if (a1->f0x274d_8 != 0) {
            v5 = 2.75f;
        } else {
            v5 = 1.25f;
        }
        if (!(as_f32((uint32_t)v3) > as_f32((uint32_t)v1))) {
            if (!(as_f32((uint32_t)v1) > as_f32((uint32_t)v3))) {
                v6 = as_f32((uint32_t)v1);
            } else {
                v6 = f32_fma(-v5, as_f32((uint32_t)a3), as_f32((uint32_t)v1));
                if (as_f32((uint32_t)v3) > v6) {
                    v6 = as_f32((uint32_t)v3);
                }
            }
        } else {
            v6 = f32_fma(v5, as_f32((uint32_t)a3), as_f32((uint32_t)v1));
            if (v6 > as_f32((uint32_t)v3)) {
                v6 = as_f32((uint32_t)v3);
            }
        }
        a2->f0x8_32 = 2;
        a2->f0x0_f32 = v6;
    }
    return v2;
}

void sub_143540fe0(struct s_143540fe0_0 *a1, struct s_143540fe0_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_4c[4];
    uint8_t local_48[16];

    sub_1424a8280(((struct s_140007b80_0 *)(local_48)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    a2->f0x0_64 = *(uint64_u *)local_48;
    v1 = *(uint64_u *)&local_48[8];
    a2->f0x8_64 = v1;
    if ((uint8_t)sub_1450b03d0(*(uint32_u *)(a1->f0x0_64 + 156)) != 0) {
        return;
    }
    if ((uint32_t)(v1 >> 32) >= 3) {
        if ((uint8_t)sub_143541100(a1) != 0) {
            *(uint64_u *)&local_48[8] = 0x200000001;
            *(uint64_u *)local_48 = 0x3f0000003f800000;
            v2 = sub_144e2d5a0(((struct s_140341340_1 *)(local_48)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_4c, 2, 0);
            if (!(as_f32((uint32_t)v2) > as_f32((uint32_t)sub_144e2d5a0(a2, ((struct s_1400016d0_33 *)(a1->f0x0_64)), local_48, 2, 0)))) {
                return;
            }
        }
        a2->f0x8_64 = 0x200000001;
        a2->f0x0_32 = 0x3f800000;
    }
    return;
}

int8_t sub_143541100(struct s_143541100_0 *a1)
{
    struct s_143541100_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_28;

    sub_1409188a0(a1, &local_28);
    if ((v_fcmp_uge32x4(local_28, u128(0x4080000040800000, 0x4080000040800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1450b0320(a1, 1) != 0) {
        return 0;
    }
    v1 = (struct s_143541100_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1414cd7c0(v1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140d4f4a0(v1) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1405cd3b0)(v1, 0,   &v2,   &v3);
        if (1.501f >= as_f32((uint32_t)v3)) {
            v2 = a1->f0x428_32 < 2;
            if (*(float_u *)(g_146171b90 + (v2 << 2)) > a1->f0x95c_f32) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

void sub_1435411b0(struct s_1435411b0_0 *a1, uint128_t a2)
{
    struct s_1435411b0_33 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v12;
    int32_t v10, v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_140a6a930(a1);
    v1 = ((struct s_14047f840_33 *)(*(ptr_u *)(a1->f0x8_64 + 5040)));
    if ((uint8_t)sub_140902f00(v1) != 0) {
        v2 = sub_14090ce00(a1, v1);
        a1->f0x28fa_16 = v2;
        local_58 = *(uint128_u *)&g_14aaf3f98;
        sub_140903a00(a1, (uint32_t)v2, ((struct s_140341340_1 *)(&local_58)), a2);
        sub_140915cd0(a1, ((struct s_140903910_1 *)(&local_58)));
        v3 = *(uint128_t *)(((char *)((void *)v1)) + ((uint64_t)(v1->f0x14_32 - 1) << 6) + 32);
        local_78 = *(uint128_t *)(a1->f0x0_64 + 112);
        sub_144dc3790(&local_78, &local_68);
        v4 = v_fsub32x4(local_68, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
        *(uint128_t *)(((char *)((void *)a1)) + 0x2810) = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        sub_1411f2ab0(a1, v1);
        sub_140c4ec50(a1, v1);
        sub_1409c8630(a1, v1, ((struct s_140903910_1 *)(&local_58)), a2, (uint32_t)v2, 1);
        v11 = v1->f0x14_32 - 1;
        v10 = (uint32_t)v2 + 1;
        v12 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v10 >= v11 ? v11 : v10) << 6) + 44);
        *(uint128_t *)(((char *)((void *)a1)) + 0x27f0) = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        sub_140902f30(a1, ((struct s_1409027d0_1 *)(&local_58)));
        a1->f0x28f8_16 = v2;
        sub_14092d890(a1);
        a1->f0x2761_8 = 0;
        a1->f0x2763_8 = 0;
    }
    return;
}

void sub_143541360(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    sub_14353f980(((struct s_140007210_32 *)(((char *)(a1)) + 0x28d8)), a2, a3, a4); return;
}
