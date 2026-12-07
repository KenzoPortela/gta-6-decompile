#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a0fc00.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14000d780.h"
#include "americas/src/sub_story/game/renderer/renderer_140135d00.h"
#include "americas/src/sub_story/game/system/system_14047ce80.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/peds/peds_140bb1470.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"
#include "americas/src/sub_story/game/frontend/frontend_1416998d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_1455b8160.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140a0fc00(struct s_140a0fc20_0 *a1)
{
    sub_140a0fd90(a1);
    sub_140a0fc20(a1); return;
}

void sub_140a0fc20(struct s_140a0fc20_0 *a1)
{
    uint32_t v1, v7, v13;
    uint64_t v2, v3, v8, v9, v15;
    struct s_140a0fc20_32 *v4;
    void *v5, *v16;
    uint128_t v6, v11, v12, v14;
    struct s_140a0fc20_33 *v10;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        v4 = (struct s_140a0fc20_32 *)sub_14142ec90(*(uint32_u *)((void *)a1 + v3 + 8));
        if (v4 == NULL || v4->f0x1315_8 != 4) {
            return;
        }
        v3 = v3 + 4;
    } while (v2 != v3);
    a1->f0x74_32 = 0;
    v5 = (void *)a1 + 128;
    a1->f0x2b0_32 = a1->f0x60_32;
    v6 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)((void *)a1 + 656) = *(uint128_t *)((void *)a1 + 64);
    v7 = a1->f0x70_32;
    v8 = 0;
    v9 = 0;
    do {
        v10 = (struct s_140a0fc20_33 *)sub_14117d6c0(sub_14142ec90(*(uint32_u *)((void *)a1 + v8 + 8)), 0);
        if ((v10->f0x1bc_8 & 1) == 0) goto continue_b9;
        if ((uint32_t)v9 == v7) break;
        v11 = *(uint128_t *)((void *)v10 + 240);
        v12 = *(uint128_t *)((void *)v10 + 304);
        v13 = v9 + 1;
        a1->f0x74_32 = v13;
        v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v6), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6, v6), v11));
        v15 = v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
        v16 = v5 + (uint64_t)(uint32_t)v9 * 48;
        *(uint128_t *)v16 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v11), 4, 5, 2, 3), ((uint128_t)v15 << 64) | v15, 0, 1, 2, 4);
        *(uint128_t *)(v16 + 16) = v12;
        *(uint32_u *)(v16 + 32) = 0;
        *(uint8_t *)(v16 + 36) = 1;
        v9 = v13;
    continue_b9:
        v8 = v8 + 4;
    } while (v2 != v8);
    sub_14094a1e0(a1); return;
}

void sub_140a0fd90(struct s_140a0fd90_0 *a1)
{
    uint32_t v1, v19, v21, v22;
    uint64_t v2, v6, v10, v11, v15, v16, v17, v23, v25, v26, v31, v33, v40, v41, v72, v78;
    uint128_t v3, v4, v5, v20, v24, v30, v32, v34, v35, v36, v37, v38, v42, v43, v44, v45, v48, v49, v50,
        v51, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v73, v74, v75, v76, v77;
    void *v7, *v8;
    int32_t v9, v29;
    float v12, v13, v14, v27, v39, v46, v47, v52, v53, v54, v68, v69, v70, v71;
    uint16_t v18;
    bool v28;
    uint8_t local_2928[32];
    uint128_t local_2908;
    uint128_t local_28f8;
    uint8_t local_28e8[32];
    uint8_t local_2888[1348];
    uint8_t local_2338[8];
    uint8_t local_2328[784];
    uint32_t local_2018;

    __chkstk();
    v1 = a1->f0x30_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if ((uint32_t)sub_140b8fe70(v1, 3) != 1) {
        return;
    }
    *(uint32_u *)&local_2888[1344] = 0;
    v2 = sub_141699bc0(a1->f0x30_32, local_2888);
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = (void *)a1 + 608;
    *(uint128_t *)v7 = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    v8 = (void *)a1 + 624;
    *(uint128_t *)v8 = 0;
    a1->f0x27d_64 = 0;
    a1->f0x2b4_32 = a1->f0x64_32;
    *(uint128_t *)((void *)a1 + 672) = *(uint128_t *)((void *)a1 + 80);
    sub_14094a170(a1);
    v9 = *(uint32_u *)&local_2888[1344];
    if (((v9 == 0) | ((uint32_t)v2 != 0)) != 0) {
        return;
    }
    v10 = (uint64_t)(uint32_t)v9 << 4;
    v11 = 0;
    v12 = -3.4028235e38f;
    v13 = 3.4028235e38f;
    do {
        v14 = *(float_u *)(local_2928 + v11 + 168);
        v11 = v11 + 16;
        v12 = f32_max_x86(v14, v12);
        v13 = f32_min_x86(v14, v13);
    } while (v10 != v11);
    if (0.5f > v12 - v13) {
        return;
    }
    v15 = sub_144d9c140(16, (int64_t)v9 << 4);
    v16 = 0;
    v17 = 8;
    v18 = 0;
    v19 = v9;
    v20 = 0xff7fffff;
    v21 = 0xffffffff;
    v22 = v9;
    do {
        if (__builtin_expect(!!(*(uint8_t *)(local_2928 + v16 + 1440) == 1), 1)) {
            v23 = (uint64_t)local_2928 + v17;
            if (__builtin_expect(!!(0.05f > v12 - *(float_u *)(v23 + 160)), 1)) {
                v24 = *(uint128_t *)(v23 + 152);
                v25 = v18;
                if (v18 != (uint16_t)v19) {
                    v26 = v15;
                } else {
                    v19 = v25 + 16;
                    v26 = sub_144d9c140(16, v19 << 4);
                    if (v18 != 0) {
                        memcpy(v26, v15, (uint32_t)v18 << 4);
                    }
                    if (v15 != 0) {
                        sub_144d9c130(v15);
                    }
                    v15 = v26;
                }
                *(uint128_t *)(v26 + ((uint32_t)v18 << 4)) = v24;
                v22 = *(uint32_u *)&local_2888[1344];
                v18 = v25 + 1;
            }
        }
        v27 = *(float_u *)(local_2928 + v17 + 160);
        v28 = ((uint8_t)(v_fcmp_olt32x4(0x3e4ccccd, (uint128_t)as_u32(v12 - v27)) & v_fcmp_olt32x4(v20, (uint128_t)as_u32(v27))) & 1) != 0;
        v29 = v28 ? (uint32_t)v16 : v21;
        if (v28) {
            v20 = (uint128_t)as_u32(v27);
        }
        v16 = v16 + 1;
        v17 = v17 + 16;
        v21 = v29;
    } while (v16 < v22);
    if (v18 != 0 && v29 >= 0) {
        local_28f8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        *(uint64_u *)local_28e8 = 0x3f8000003f800000;
        *(uint64_u *)&local_28e8[8] = 0x3f8000003f800000;
        *(uint64_u *)&local_28e8[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_28e8[24] = 0x3f8000003f800000;
        local_2908 = 0;
        if (v18 < 4) {
            if (v18 == 3) {
                v30 = *(uint128_t *)v15;
                v31 = v15 + 16;
                v32 = *(uint128_t *)v31;
                v33 = v15 + 32;
                v34 = *(uint128_t *)v33;
                v35 = v_fsub32x4(v32, v30);
                v36 = v_fsub32x4(v34, v32);
                v37 = (uint64_t)v35;
                v38 = v_fmul32x4(v_shuffle32x4(v36, v36, 1, 1, 6, 4), v_shuffle64x2(v37, v37, 0, 0));
                v39 = as_f32((uint32_t)v38) - as_f32((uint32_t)v_shuffle32x4(v38, v38, 3, 3, 7, 7));
                if (!(1e-6f > f32_max_x86(as_f32(as_u32(v39) ^ 0x80000000), v39))) {
                    if (0.0f > v39) {
                        sub_140135d00(v31, v33);
                    }
                    v40 = v15;
                    v41 = 3;
                    goto L_b37;
                }
                v42 = v_fmul32x4(v35, v35);
                v43 = v_fmul32x4(v36, v36);
                v44 = v_fsub32x4(v34, v30);
                v45 = v_fmul32x4(v44, v44);
                v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)));
                *(uint128_t *)(v15 + ((!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > f32_max_x86(v46, v47)) ? (uint32_t)!(v46 > v47) << 1 : 1) << 4)) = *(uint128_t *)v33;
            } else if (v18 != 2) {
                v48 = *(uint128_t *)v15;
                goto L_b31;
            }
            v48 = *(uint128_t *)v15;
            v49 = *(uint128_t *)(v15 + 16);
            v50 = v_fsub32x4(v48, v49);
            v51 = v_fmul32x4(v50, v50);
            v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)));
            v53 = as_f32(rsqrtss(as_u32(v52)));
            v54 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v52), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v53 * v53 * v52, -0.5f, 0.5f), v53, v53) * v52), 0, 32)));
            if (!(1e-6f > v54)) {
                v55 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
                v56 = (uint128_t)as_u32(1.0f / v54);
                v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
                v58 = v_fmul32x4(v57, v50);
                v59 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v58, v58, 1, 1, 3, 3), v_fmuladd32x4(v_fneg32x4(v57), v50, u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5), v58, 0, 1, -1, 5);
                v60 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v55), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v55, v55), v_fadd32x4(v48, v49)), 4, 5, 2, 3);
                v61 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(local_2928 + ((uint64_t)(uint32_t)v29 << 4) + 160), v60), v59), 0, 0, 1, 2, 7);
                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))))) goto L_b41;
                v59 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
                goto L_b41;
            }
        L_b31:
            v60 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), v48, 4, 5, 2, 3);
            v63 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(local_2928 + ((uint64_t)(uint32_t)v29 << 4) + 160), v60), 0, 0, 1, 6, 3);
            v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
            v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = rsqrtps(v66);
            v59 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63);
            v54 = 0.0f;
            goto L_b41;
        }
        *(uint64_u *)local_2338 = 48;
        sub_140bb1850(&local_2018);
        sub_1455b8160(&local_2018, v15, v18);
        if ((uint8_t)sub_14000d780(&local_2018, local_2338) == 0) goto L_b43;
        v40 = (uint64_t)local_2328;
        v41 = *(uint32_u *)&local_2338[4];
    L_b37:
        sub_14000c2b0(v40, v41, &local_2908);
        sub_144dc7690(&local_2908, &local_2018, local_2338);
        v68 = as_f32(local_2018);
        v69 = *(float_u *)local_2338;
        v70 = f32_min_x86(v69, v68);
        if (v70 + v70 > 0.1f) goto L_b43;
        v71 = f32_max_x86(v68, v69);
        v60 = v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0), local_2908, 4, 5, 2, 3);
        v72 = !(v68 > v69) ? (uint64_t)&local_28f8 : (uint64_t)local_28e8;
        v73 = *(uint128_t *)v72;
        v74 = *(uint32_u *)(v72 + 4);
        v59 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v73 ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5), v73, 0, 1, -1, 5);
        v75 = v_shuffle32x4(v_fmul32x4(v59, v_fsub32x4(*(uint128_t *)(local_2928 + ((uint64_t)(uint32_t)v29 << 4) + 160), v60)), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7)))), 0)) {
            v59 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v54 = v71 + v71;
    L_b41:
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v59, 0)) & 7) != 0) {
            v77 = v_fround_rtz32x4(v_fmul32x4(v60, v4));
            v78 = v_truncsats32to16x4(v_ftosi_rtz32x4(v77));
            *(uint128_t *)v7 = v_shuffle32x4(v_shuffle32x4(v60, v_fmuladd32x4(v77, u128(0xc2000000c2000000, 0xc2000000c2000000), v60), 4, 5, 2, 3), ((uint128_t)v78 << 64) | v78, 0, 1, 2, 4);
            *(uint128_t *)v8 = v59;
            a1->f0x280_32 = as_u32(v54);
            a1->f0x284_8 = 1;
        }
    }
L_b43:
    if ((uint16_t)v19 != 0 && v15 != 0) {
        sub_144d9c130(v15);
    }
    return;
}
