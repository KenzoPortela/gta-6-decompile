#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1400f18a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140bb2440.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdda10.h"
#include "americas/src/sub_story/game/peds/peds_1413aa220.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/physics/physics_1420ae670.h"
#include "americas/src/sub_story/game/vfx/vfx_1424e9b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142669fd0.h"
#include "americas/src/sub_story/game/physics/physics_1440d4a60.h"
#include "americas/src/sub_story/game/peds/peds_1440d5e80.h"
#include "americas/src/sub_story/game/peds/peds_1440d5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1440d5f40.h"
#include "americas/src/sub_story/game/peds/peds_1440d6ba0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144faf320.h"
#include "americas/src/sub_story/game/scene/scene_14509be90.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/audio/audio_1455c9810.h"

void sub_1400f18a0(struct s_1400f18a0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v14, v26, v28, v47, v57, v69, v71, v72, v73;
    float v2;
    uint128_t v3, v13, v16, v17, v21, v22, v23, v24, v25, v30, v31, v35, v36, v37, v38, v39, v59, v61,
        v62, v63, v64;
    uint8_t v4, v5, v6, v7, v10, v15, v19, v20, v32, v33, v42, v45, v46, v48, v49, v50, v56, v65, v68;
    void *v8, *v9, *v11, *v34, *v40, *v58, *v60;
    uint32_t v12, v18, v27, v41, v44, v54, v55, v67;
    struct s_142669fd0_0 *v29;
    struct s_1400f18a0_33 *v43;
    struct s_1400f18a0_34 *v51;
    v256_t v52, v53, v70;
    struct s_1400f18a0_32 *v66;
    int64_t v74;
    uint8_t local_1c1;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_128[70];
    uint8_t local_d8[48];
    uint8_t local_a8[48];

    v1 = a1->f0x8_64;
    v2 = a1->f0x48_f32;
    v3 = *(uint32_u *)&g_14abbef4c;
    v4 = a1->f0xb1_8;
    v5 = v4;
    a1->f0xb1_8 = 0;
    v6 = a1->f0xc6_8;
    v7 = v6;
    a1->f0xc6_8 = 0;
    v8 = (void *)(v1 & 0xfffffffffffffff0);
    if (a1->f0xb7_8 == 1 && a1->f0xb0_8 == 1) {
        v9 = v8 + 48;
        v10 = *(uint8_t *)v9;
        v11 = v8 + 156;
        v12 = *(uint32_u *)v11;
        local_1c1 = a3;
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v2), (uint128_t)as_u32(v2), v3);
        v14 = sub_1440d5e80(v10, v12);
        v15 = a1->f0xcd_8;
        a1->f0xcd_8 = 0;
        sub_144faf320(a1, local_1b8);
        *(v256_u *)local_d8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_d8[12] = 0x3f800000;
        *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
        sub_140bb2440(v8, v4, local_d8);
        v16 = *(uint128_t *)&local_d8[16];
        a1->f0x180_32 = *(uint32_u *)&g_14abbef44;
        v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v18 = movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16), 0));
        v19 = (uint8_t)v18 & 7;
        v20 = v6 | v4;
        v7 = v20;
        local_1bc = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
        if (v20 == 0 && v19 != 7) {
            v21 = *(uint128_t *)(v8 + 112);
            v22 = *(uint128_t *)&local_1b8[16];
            *(uint128_t *)&local_1b8[48] = v_sub16x8(v22, v21);
            v23 = v_shuffle32x4(v_fsub32x4(v22, v21), *(uint128_u *)&local_1b8[48], 0, 1, 2, 7);
            v24 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v25 = v_fmuladd32x4(v_shuffle64x2(v24, v24, 1, 3), 0x4200000042000000, v23);
            if (a1->f0xb3_8 == 0) {
                v26 = a1->f0x8_64;
                v27 = a1->f0x50_32;
                local_168 = v25;
                v28 = sub_14509be90(v26, v27, &local_168, v13);
                v5 = (uint8_t)v28 == 0 ? (uint32_t)v4 : 1;
                v7 = v28;
            } else {
                v29 = (struct s_142669fd0_0 *)sub_144e29d40(*(uint32_u *)v11);
                if (v29 != NULL) {
                    v30 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    sub_142669fd0(v29, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))) > 0.0001f);
                }
                v7 = 0;
            }
        }
        v32 = (uint8_t)v14 | v15;
        v33 = *(uint8_t *)v9;
        if (a1->f0xb3_8 != 0 || v33 != 2) {
            v34 = v8 + 236;
            *(uint32_u *)v34 = (*(uint32_u *)v34 & 0xfffbffff) | ((uint32_t)(uint8_t)a2 << 18);
            if (v33 == 4) {
                v5 = *(uint16_u *)(v8 + 192) == 12 ? 0 : (*(uint16_u *)(v8 + 194) == 12 ? 0 : (uint32_t)v5);
            }
        } else {
            if (a1->f0xbf_8 == 1) {
                v35 = *(uint128_t *)&local_1b8[16];
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v35, v35, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                local_178 = *(uint128_t *)(v8 + 112);
                sub_144dc3790(&local_178, &local_158);
                v37 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v36, v36, 1, 3), 0x4200000042000000, v35), local_158);
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v5 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 25.0f) ? (uint32_t)v5 : 1;
            }
            v40 = v8 + 236;
            *(uint32_u *)v40 = (*(uint32_u *)v40 & 0xfffbffff) | ((uint32_t)(uint8_t)a2 << 18);
        }
        v41 = *(uint32_u *)v11;
        v42 = v32 & 1;
        if ((uint8_t)sub_144dd11b0(v41) == 0 || v42 != 0) {
            v43 = *(ptr_u *)(v8 + 56);
            if (v43 == NULL) {
                v44 = 0;
            } else {
                v44 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(v43->f0x10_32 != 0);
            }
            v45 = a1->f0xb5_8;
            v46 = a1->f0xbc_8;
            v47 = (__clobbered_r9 & 0xffffffffffffff00) | v46;
            a1->f0xbc_8 = 0;
            v48 = a1->f0xc0_8;
            if ((v42 | local_1c1) != 1) {
                sub_1440d6010(v8, local_1b8, v5, v47, v48, (uint8_t)v44, v45, (uint8_t)a2);
                v49 = 0;
            } else {
                v50 = *(uint8_t *)v9;
                local_1c0 = v44;
                v51 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v50 << 3));
                v52 = *(v256_u *)local_1b8;
                v53 = *(v256_u *)&local_1b8[16];
                v54 = (uint32_t)(((uint64_t)v8 - v51->f0x0_64) / v51->f0x8_32) & 0x1ffff;
                v55 = *(uint32_u *)(v51->f0x28_64 + ((uint64_t)v54 << 2));
                *(ptr_u *)local_148 = local_128;
                v56 = local_1c0;
                *(uint32_u *)local_128 = (((uint32_t)v50 & 0x1f) << 17) | v54 | ((v55 << 5) & 0xffc00000);
                *(uint8_t *)&local_128[4] = v42;
                *(v256_u *)&local_128[16] = v52;
                *(v256_u *)&local_128[32] = v53;
                *(uint8_t *)&local_128[64] = v5;
                *(uint8_t *)&local_128[65] = v46;
                *(uint8_t *)&local_128[66] = v48;
                *(uint8_t *)&local_128[67] = v56;
                *(uint8_t *)&local_128[68] = v45;
                *(uint8_t *)&local_128[69] = a2;
                *(ptr_u *)&local_148[8] = (void *)sub_1440d5f40;
                *(ptr_u *)&local_148[16] = (void *)sub_1424eb140;
                *(ptr_u *)&local_148[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_148);
                v49 = 0;
            }
        } else {
            v57 = sub_1450ed6c0(v41);
            if (v57 == 0) {
                v49 = 0;
            } else {
                v58 = (void *)(v57 + 80);
                v59 = *(uint128_t *)v58;
                v60 = (void *)(v57 + 96);
                v61 = *(uint128_t *)v60;
                sub_140bdda10(a1, v8, local_1b8, a2, v5);
                v62 = *(uint128_t *)v58;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v59, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v62) & v_fcmp_ole32x4(v62, v_fadd32x4(v59, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0) {
                    v63 = *(uint128_t *)v60;
                    v64 = v_fcmp_ole32x4(v63, v_fadd32x4(v61, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)));
                    if ((~(v_fcmp_ole32x4(v_fadd32x4(v61, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), v63) & v64) & v_eq32x4(v64, v64)) == 0) {
                        v49 = (a1->f0x18c_32 != *(uint32_u *)&g_14abbef44) | (a1->f0x1c0_32 == 0);
                        goto L_b32;
                    }
                }
                if (local_1c1 == 0) {
                    sub_1440d5f30(v8);
                    v49 = (a1->f0x18c_32 != *(uint32_u *)&g_14abbef44) | (a1->f0x1c0_32 == 0);
                } else {
                    v65 = *(uint8_t *)v9;
                    v66 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v65 << 3));
                    v67 = (uint32_t)(((uint64_t)v8 - v66->f0x0_64) / v66->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_148 = (((uint32_t)v65 & 0x1f) << 17) | v67 | ((*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2)) << 5) & 0xffc00000);
                    *(ptr_u *)local_128 = local_148;
                    *(ptr_u *)&local_128[8] = (void *)sub_1440d5ec0;
                    *(ptr_u *)&local_128[16] = (void *)sub_1413b41f0;
                    *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_128);
                    v49 = (a1->f0x18c_32 != *(uint32_u *)&g_14abbef44) | (a1->f0x1c0_32 == 0);
                }
            }
        }
    L_b32:
        v68 = local_1bc;
        if (a1->f0xb6_8 == 1) {
            v69 = v68 == 7 ? (uint64_t)local_1b8 : (uint64_t)local_d8;
            v70 = *(v256_u *)v69;
            *(v256_u *)&local_a8[16] = *(v256_u *)(v69 + 16);
            *(v256_u *)local_a8 = v70;
            sub_1440d56d0(a1->f0x8_64, a1->f0xc1_8, local_a8, local_1b8, v5, (uint32_t)v13);
        }
        if (a1->f0x48_f32 > 0.0f) {
            sub_1413aa220(a1, local_d8, local_1b8, v5);
        } else if (a1->f0x1c0_32 != 0) {
            if (a1->f0x18c_32 == *(uint32_u *)&g_14abbef44) {
                sub_1413aa220(a1, local_d8, local_1b8, v5);
            }
        }
        if (v49 != 0) {
            sub_1420ae670(a1->f0x8_64, a1->f0xb5_8);
        }
        a3 = (__clobbered_r8 & 0xffffffffffffff00) | local_1c1;
    }
    if (v7 == 0) {
        sub_1455c9810(a1);
        return;
    }
    if ((uint8_t)a3 == 0) {
        *(ptr_u *)local_1b8 = v8;
        *(ptr_u *)local_128 = local_1b8;
        *(ptr_u *)&local_128[8] = (void *)sub_1440d6ba0;
        v71 = (uint64_t)sub_1401167b0;
        v72 = (uint64_t)local_128;
        v73 = (uint64_t)sub_140004380;
        v74 = 18;
    } else {
        *(ptr_u *)local_1b8 = v8;
        *(ptr_u *)local_128 = local_1b8;
        *(ptr_u *)&local_128[8] = (void *)sub_1440d6ba0;
        v71 = (uint64_t)sub_1401167b0;
        v72 = (uint64_t)local_128;
        v73 = (uint64_t)sub_140004380;
        v74 = 4;
    }
    *(uint64_u *)(v72 + 16) = v71;
    *(uint64_u *)(v72 + 24) = v73;
    sub_1402e5b80(v74, v72);
    sub_1455c9810(a1);
    return;
}
