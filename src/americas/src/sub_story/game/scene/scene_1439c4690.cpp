#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c4690.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140548d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5af0.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/peds/peds_1440afba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"

void sub_1439c4690(uint64_t a1, void *a2, void *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v12, v17, v19, v20;
    void *v2, *v11, *v13, *v14, *v15, *v16, *v22;
    uint32_t v3;
    uint64_t v4, v21, v23;
    v256_t v5, v6, v7, v8, v9, v10;
    struct s_1439c4690_34 *v18;
    uint8_t local_f70[37];
    uint128_t local_f48;
    uint128_t local_f38;
    uint8_t local_f28[40];
    uint8_t local_f00[1256];
    uint8_t local_a18[40];
    uint8_t local_9f0[1133];
    uint8_t local_578[400];
    uint8_t local_3e8[572];
    uint8_t local_1a8[304];

    v1 = *(uint128_t *)a2;
    *(v256_u *)&local_1a8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1a8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1a8[40] = 0xffff;
    *(v256_u *)&local_1a8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1a8[104] = 0xffff;
    *(v256_u *)&local_1a8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1a8[168] = 0xffff;
    *(v256_u *)&local_1a8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1a8[232] = 0xffff;
    *(v256_u *)&local_1a8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1a8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1a8[296] = 0xffff;
    *(ptr_u *)local_f70 = local_1a8;
    v2 = (void *)(a1 & 0xfffffffffffffff0);
    *(uint128_u *)&local_f70[8] = 0;
    *(uint64_u *)&local_f70[24] = 0x5ffffffff;
    *(uint32_u *)&local_578[368] = 0;
    *(uint128_u *)&local_578[376] = 0;
    *(ptr_u *)&local_578[392] = local_3e8;
    *(uint32_u *)&local_578[384] = 6;
    *(uint64_u *)&local_3e8[48] = 128;
    *(uint32_u *)&local_f70[32] = 0;
    *(uint8_t *)&local_f70[36] = 0;
    *(uint32_u *)&local_3e8[568] = 0;
    ((struct s_144f63ee0_0 * (*)(FD_ANYARGS))sub_144f63ee0)(local_f28, 255);
    if (*(uint8_t *)(*(uint64_u *)local_f28 + 30) != 3) {
        memcpy(local_a18, local_f28, 1296);
    } else {
        v3 = *(uint32_u *)&local_f28[36];
        *(v256_u *)local_a18 = *(v256_u *)local_f28;
        *(uint64_u *)&local_a18[32] = 256;
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                *(uint32_u *)&local_a18[32] = v3;
            }
            memcpy(local_9f0, local_f00, v4);
            *(uint32_u *)&local_a18[36] = v3;
        }
        v5 = *(v256_u *)&local_f00[1056];
        v6 = *(v256_u *)&local_f00[1088];
        v7 = *(v256_u *)&local_f00[1024];
        *(v256_u *)&local_9f0[1101] = *(v256_u *)&local_f00[1101];
        *(v256_u *)&local_9f0[1088] = v6;
        *(v256_u *)&local_9f0[1056] = v5;
        v8 = *(v256_u *)&local_f00[1144];
        v9 = *(v256_u *)&local_f00[1176];
        *(v256_u *)&local_9f0[1024] = v7;
        *(v256_u *)local_578 = v8;
        *(v256_u *)&local_578[32] = v9;
        v10 = *(v256_u *)&local_f00[1224];
        *(v256_u *)&local_578[64] = *(v256_u *)&local_f00[1208];
        *(v256_u *)&local_578[80] = v10;
    }
    *(ptr_u *)local_a18 = local_578;
    *(ptr_u *)&local_578[376] = local_f70;
    sub_144f65500(((struct class_146208640 *)(local_578)), local_1a8, 5, 0);
    *(ptr_u *)(*(uint64_u *)local_a18 + 16) = local_f70;
    v11 = (void *)sub_144febb80(local_a18);
    *(uint128_t *)local_f28 = v_fadd32x4(v1, u128(0x3f800000, 0x0));
    *(uint128_t *)&local_f28[16] = v_fadd32x4(v1, u128(0x80000000bf800000, 0x8000000080000000));
    local_f38 = u128(0x3d8f5c293d8f5c29, 0x3d8f5c293d8f5c29);
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v11, local_f28, &local_f38, 0);
    ((void (*)(FD_ANYARGS))sub_144f64030)(local_a18, v2, 224, 0);
    if (a4 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144fac560)(((struct class_1462f7170 *)((struct class_1462f7170 *)v2))->vf31(), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v12);
        *(uint32_u *)&local_9f0[1120] = v12;
    }
    v13 = (void *)a8;
    v14 = (void *)a7;
    v15 = (void *)a6;
    v16 = (void *)a5;
    *(uint64_u *)&local_9f0[1096] = 0x820441d35c4;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_a18)), 0) == 0) {
        *(uint128_t *)v16 = *(uint128_t *)a2;
        *(uint64_u *)v14 = 0;
        *(uint64_u *)(((char *)(v14)) + 8) = 0x3f800000;
        v17 = *(uint128_t *)a3;
        *(uint128_t *)v15 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 1, 2, 4, 7), 0x3f800000));
        *(uint64_u *)v13 = 0;
    } else {
        v18 = ((struct s_1401c2540_0 *)(*(ptr_u *)local_f70));
        *(uint128_t *)v16 = *(uint128_t *)v18;
        v19 = *(uint128_t *)(((char *)((void *)v18)) + 16);
        *(uint128_t *)v14 = v19;
        v20 = *(uint128_t *)a3;
        *(uint128_t *)v15 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7)), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7), v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
        v21 = ((uint64_t)v18->f0xc_32 << 32) | v18->f0x1c_32;
        *(uint64_u *)v13 = v21;
        v22 = (void *)(sub_144e63d10(*(uint32_u *)(((char *)(v2)) + 156)) + 1712);
        local_f48 = *(uint128_t *)v16;
        sub_1407b5af0(((struct s_1407b5af0_0 *)(v22)), ((struct s_1400044d0_16 *)(&local_f48)), ((void *)(&g_146723390)), v21);
    }
    *(uint64_u *)&local_3e8[48] = 128;
    *(uint32_u *)&local_578[388] = 0;
    v23 = *(uint64_u *)&local_578[392];
    if ((uint64_t)local_3e8 != v23 && v23 != 0) {
        sub_144d9c130(v23);
    }
    *(uint32_u *)&local_578[384] = 6;
    *(uint64_u *)&local_578[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_a18)));
    sub_144e510e0(((struct class_1463708a0 *)(local_f70)));
    return;
}

void sub_1439c4b40(struct s_1439c4b40_0 *a1, void *a2, void *a3, float a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint8_t a13)
{
    uint8_t v1, v19, v26, v31, v36, v37, v53;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v39, v40, v41, v42, v43, v44,
        v45, v47, v49, v50, v51, v52, v55, v58, v59, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v91, v93, v94, v95;
    uint64_t v4, v17, v25, v27, v56, v60, v76;
    struct s_1439c4b40_32 *v16;
    void *v18, *v28;
    float v20, v21, v22, v23, v24, v33, v34, v35, v38, v46, v57, v61, v62, v63, v92;
    int32_t v29;
    struct s_1439c4b40_34 *v30;
    struct s_1439c4b40_35 *v32;
    uint32_t v48, v64;
    bool v54;
    struct s_1440afba0_0 *v89;
    struct s_1439c4b40_36 *v90;
    uint32_t local_270;
    uint32_t local_26c;
    uint128_t local_268;
    uint8_t local_258[16];
    uint8_t local_248[32];
    uint8_t local_228[96];
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a12;
    if ((v1 | a13) != 1) {
        return;
    }
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)a2;
    v4 = a1->f0x8_64;
    v5 = v_fsub32x4(v2, v3);
    v6 = v_fsub32x4(v3, v2);
    local_108 = v3;
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v13 = rsqrtps(v11);
    v14 = rsqrtps(v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v5);
    local_f8 = v15;
    sub_1439c4690(v4, &local_108, &local_f8, 1, ((uint64_t)(&local_268)), ((uint64_t)(local_228)), ((uint64_t)(local_248)), ((uint64_t)(local_258)));
    v16 = ((struct s_1401bd830_32 *)(*(ptr_u *)&g_14a9b33c0));
    v17 = v16->f0x10_64 & *(uint64_u *)local_258;
    if (v17 >= v16->f0x18_32) {
        v17 = 0;
    }
    v18 = (void *)(v4 & 0xfffffffffffffff0);
    v19 = *(uint8_t *)(v16->f0x20_64 + v16->f0x1c_32 * v17 + 140);
    if (v19 == 0) {
        v20 = a4;
    } else {
        v20 = 0.5f;
    }
    v21 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v12, v_fmul32x4(v14, v14)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v12)));
    if (v19 != 0) {
        v22 = 0.3f;
    } else {
        v22 = as_f32(a5);
    }
    v23 = f32_max_x86(0.05f, v20);
    v24 = v21 / v23;
    v25 = sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(((char *)(v18)) + 32) + 648));
    if (v25 == 0) {
        v26 = 0;
    } else {
        v27 = sub_144f205d0(*(uint32_u *)v25);
        if (v27 == 0) {
            v26 = 0;
        } else {
            v26 = 1;
            if (*(uint8_t *)(v27 + 28) == 0 && *(uint8_t *)(v27 + 64) == 0) {
                v26 = 0;
            }
        }
    }
    v28 = ((char *)(v18)) + 156;
    v29 = f32_to_i32_trunc(v24);
    v30 = (struct s_1439c4b40_34 *)sub_144e63d10(*(uint32_u *)v28);
    if ((v30->f0xb79_8 & 8) == 0) {
        v31 = 0;
    } else {
        v32 = (struct s_1439c4b40_35 *)sub_1450021b0(v30->f0x688_64);
        if (v32 == NULL) {
            v31 = 0;
        } else if (v32->f0x30_8 == 2) {
            v31 = 1;
        } else {
            v31 = 0;
        }
    }
    if (v29 < 1) {
        return;
    }
    v33 = as_f32(a8);
    v34 = as_f32(a10);
    v35 = as_f32(a7);
    v36 = a6;
    v37 = v26 & v1;
    local_270 = as_u32(v34);
    v38 = as_f32(a11);
    v39 = (uint128_t)as_u32(v22 - v33);
    v40 = (uint128_t)as_u32(v23 - v35);
    v41 = v_fmax_x86_32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), 0);
    v42 = (uint128_t)as_u32(v22 + v33);
    v43 = v_fmax_x86_32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), 0);
    v44 = (uint128_t)as_u32(v23 + v35);
    v45 = v_fsub32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0), v43);
    *(uint128_t *)&local_228[80] = v41;
    *(uint128_t *)&local_228[64] = v43;
    *(uint128_t *)&local_228[48] = v_fsub32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v41);
    *(uint128_t *)&local_228[16] = v45;
    *(uint128_t *)&local_228[32] = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_248[16] = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v15, v15, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 2, 4, 7), 0x3f800000));
    v46 = as_f32(a9) * 2.3841858e-7f;
    *(float_u *)&local_258[8] = (v38 - v34) / f32_round_trunc(v24);
    *(float_u *)&local_258[12] = v46;
    v47 = u128(0x2291212a09c5f917, 0x7e50015b00000001);
    v48 = v29;
    do {
        if (v37 != 0) {
            v49 = v47 ^ v_lshr32x4(v47, 11);
            v50 = (v_shl32x4(v49, 13) ^ v49) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v47 = v_lshr32x4(v50, 20) ^ v50;
            v51 = (uint128_t)as_u32(-1.0f + as_f32((uint32_t)v_lshr32x4(v47, 8) | 0x3f800000));
            v52 = v_fmuladd32x4(*(uint128_t *)&local_228[48], v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)&local_228[80]);
            v53 = v36 & 1;
            v54 = v53 != 0;
            if (v54) {
                v55 = v_fmuladd32x4(v_fneg32x4(v52), *(uint128_u *)&local_248[16], u128(0x8000000080000000, 0x8000000080000000));
            } else {
                v55 = v_fmul32x4(v52, *(uint128_u *)&local_248[16]);
            }
            local_118 = v15;
            local_128 = v_fadd32x4(v3, v55);
            sub_1439c4690(a1->f0x8_64, &local_128, &local_118, 1, ((uint64_t)(&local_268)), ((uint64_t)(local_228)), ((uint64_t)(local_248)), ((uint64_t)(local_258)));
            v56 = *(uint64_u *)&g_14ab4e7c0;
            v57 = *(float_u *)&local_258[12];
            v58 = *(uint128_t *)local_248;
            v59 = local_268;
            local_26c = 0;
            v60 = (uint64_t)(uint32_t)v56 * 0x5cdcfaa7 + (v56 >> 32);
            *(uint64_u *)&g_14ab4e7c0 = v60;
            v61 = f32_fma(v57, (float)(int32_t)((uint32_t)v60 & 0x7fffff), -as_f32(a9));
            v62 = v61 * 0.017453292f;
            v63 = v61 * 0.01111111f;
            if (v31 == 0) {
                v64 = 0;
            } else {
                local_138 = local_268;
                sub_145362640(((struct s_1400044d0_16 *)(&local_138)), &local_26c);
                v64 = local_26c;
            }
            v65 = v_shuffle32x4((uint128_t)as_u32(v63), (uint128_t)as_u32(v63), 0, 0, 0, 0);
            v66 = v_ftosi_rtz32x4(v_fadd32x4(v65, (v65 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v67 = v_sitof32x4(v66);
            v68 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v67, v_fmuladd32x4(v67, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0)));
            v69 = v_fmul32x4(v68, v68);
            v70 = v_fmuladd32x4(v_fmul32x4(v69, v68), v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v68);
            v71 = v66 & u128(0x100000001, 0x100000001);
            v72 = v_fmuladd32x4(v69, v_fmuladd32x4(v69, v_fmuladd32x4(v69, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v73 = v_select32x4(v_eq32x4(v71, 0), v70, v72);
            v74 = v_select32x4(v_sub32x4(0, v71), v70, v72);
            v75 = *(uint128_t *)&local_228[32];
            v76 = *(uint64_u *)local_258;
            local_198 = v59;
            local_148 = 0;
            v77 = v_select32x4(v_eq32x4(v66 & u128(0x200000002, 0x200000002), 0), v73, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
            v78 = v_select32x4(v_eq32x4(v_sub32x4(v66, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v74, v74 ^ u128(0x8000000080000000, 0x8000000080000000));
            v79 = v_fmul32x4(v75, v77);
            v80 = v_fmul32x4(v77, v58);
            v81 = v_fmul32x4(v75, v78);
            v82 = v_fmul32x4(v78, v58);
            v83 = v_shuffle32x4(v81, v81, 1, 0, 7, 7);
            v84 = v_shuffle32x4(v82, v82, 1, 0, 7, 7);
            v85 = v_fadd32x4(v79, v83);
            v86 = *(uint128_t *)local_248;
            v87 = v_fadd32x4(v80, v84);
            v88 = local_268;
            local_178 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v84, v80), v87, 0, 4, 1, 5), v_shuffle32x4(v58, v87, 2, 1, 5, 7), 2, 1, 4, 6);
            local_188 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v83, v79), v85, 0, 4, 1, 5), v_shuffle32x4(v75, v85, 2, 1, 5, 7), 2, 1, 4, 6) ^ u128(0x8000000080000000, 0x8000000080000000);
            local_158 = v86;
            local_168 = v88;
            sub_1402e95a0(a1, 0, v54 ? (uint32_t)0x1e00df18 : 0x134ea5a3, ((uint64_t)(&local_198)), ((uint64_t)(&local_188)), ((uint64_t)(&local_178)), 0, ((uint64_t)(&local_168)), ((uint64_t)(&local_158)), ((uint64_t)(&local_148)), v64, v76, v53, 0, 0, 1);
            v43 = *(uint128_t *)&local_228[64];
            v45 = *(uint128_t *)&local_228[16];
            v36 = v36 ^ 1;
        }
        if (a13 == 0) goto continue_b31;
        v89 = (struct s_1440afba0_0 *)sub_144ff0ce0(*(uint32_u *)v28);
        if (v89 == NULL) {
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v18)), *(uint16_u *)(((char *)(v18)) + 192), 29, 1, 1, 1, 1, 5);
            v89 = (struct s_1440afba0_0 *)sub_144ff0ce0(*(uint32_u *)v28);
            if (v89 == NULL) goto continue_b31;
        }
        local_1a8 = v15;
        local_1b8 = v3;
        sub_1439c4690(a1->f0x8_64, &local_1b8, &local_1a8, 0, ((uint64_t)(&local_268)), ((uint64_t)(local_228)), ((uint64_t)(local_248)), ((uint64_t)(local_258)));
        v90 = (struct s_1439c4b40_36 *)sub_140548d40(((struct s_1400016d0_33 *)(v18)));
        if (v90 != NULL) {
            v91 = v90->f0x24_32;
            local_268 = v_fmuladd32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), *(uint128_t *)local_248, local_268);
        }
        v92 = as_f32(local_270);
        local_1c8 = local_268;
        sub_1440afba0(v89, &local_1c8, f32_to_i64_trunc(f32_round_floor(v92)));
        local_270 = as_u32(v92 + *(float_u *)&local_258[8]);
    continue_b31:
        v93 = v47 ^ v_lshr32x4(v47, 11);
        v94 = (v_shl32x4(v93, 13) ^ v93) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v47 = v_lshr32x4(v94, 20) ^ v94;
        v95 = (uint128_t)as_u32(-1.0f + as_f32((uint32_t)v_lshr32x4(v47, 8) | 0x3f800000));
        v3 = v_fmuladd32x4(v15, v_fmuladd32x4(v45, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v43), v3);
        v48 = v48 - 1;
    } while (v48 != 0);
    return;
}
