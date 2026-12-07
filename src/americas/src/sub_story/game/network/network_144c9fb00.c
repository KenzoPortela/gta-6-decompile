#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c9fb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140057c80.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd8f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/task/ai_141733c80.h"
#include "americas/src/sub_story/game/script/script_1418ac660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e98420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_145230160.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/audio/audio_145467f40.h"

void sub_144c9fb00(struct s_144c9fb00_0 *a1, struct s_144c9fb00_1 *a2, struct s_144c9fb00_2 *a3)
{
    struct s_144c9fb00_32 *v1;
    uint32_t v2, v4, v7, v13, v15, v18, v19;
    void *v3, *v5, *v6, *v8, *v14, *v17, *v20;
    uint64_t v9;
    struct s_144c9fb00_33 *v10;
    uint128_t v11;
    bool v12;
    struct s_144c9fb00_34 *v16;

    v1 = (struct s_144c9fb00_32 *)a1->f0x38_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1c_32;
    a2->f0x4_32 = 0;
    a3->f0x4_32 = 0;
    if (a2->f0x0_32 < v2) {
        if (v2 < 33) {
            v3 = (void *)a2 + 16;
        } else {
            v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        }
        v4 = a2->f0x4_32;
        if (v4 != 0) {
            memcpy(v3, a2->f0x8_64, (uint64_t)v4 << 2);
        }
        v5 = (void *)a2->f0x8_64;
        if (((v5 == NULL) | ((uint64_t)a2 + 16 == (uint64_t)v5)) == 0) {
            sub_144d9c130(v5);
        }
        a2->f0x8_64 = (uint64_t)v3;
        a2->f0x0_32 = v2;
    }
    if (a3->f0x0_32 < v2) {
        if (v2 < 33) {
            v6 = (void *)a3 + 16;
        } else {
            v6 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        }
        v7 = a3->f0x4_32;
        if (v7 != 0) {
            memcpy(v6, a3->f0x8_64, (uint64_t)v7 << 2);
        }
        v8 = (void *)a3->f0x8_64;
        if (((v8 == NULL) | ((uint64_t)a3 + 16 == (uint64_t)v8)) == 0) {
            sub_144d9c130(v8);
        }
        a3->f0x8_64 = (uint64_t)v6;
        a3->f0x0_32 = v2;
    }
    if ((int32_t)v2 < 1) {
        return;
    }
    v9 = 0;
    do {
        v10 = *(ptr_u *)(*(uint64_u *)(a1->f0x38_64 + 32) + (v9 << 3));
        if (v10 == NULL) goto continue_b28;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   != 66) goto continue_b28;
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(v10,   &v11);
        v12 = f32_unordered(as_f32((uint32_t)v11), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v11), 0.0f) || v12) goto continue_b28;
        v13 = a2->f0x4_32;
        v14 = (void *)a2->f0x8_64;
        v15 = *(uint32_u *)(v10->f0x8_64 + 56);
        a2->f0x4_32 = v13 + 1;
        *(uint32_u *)(v14 + ((uint64_t)v13 << 2)) = v15;
        v16 = (struct s_144c9fb00_34 *)v10->f0x8_64;
        if (v16->f0x4c_32 == 0) {
            v17 = (void *)&g_14670a698;
        } else {
            v17 = (void *)(v16->f0x50_64 + 16);
        }
        v18 = a3->f0x4_32;
        v19 = *(uint32_u *)v17;
        v20 = (void *)a3->f0x8_64;
        a3->f0x4_32 = v18 + 1;
        *(uint32_u *)(v20 + ((uint64_t)v18 << 2)) = v19;
    continue_b28:
        v9 = v9 + 1;
    } while (v2 != v9);
    return;
}

void sub_144c9fcb0(struct s_144c9fcb0_0 *a1, uint64_t a2, struct s_144c9fcb0_2 *a3, struct s_144c9fcb0_3 *a4)
{
    struct s_140057c80_1 *v1;
    struct s_144c9fcb0_32 *v2, *v6, *v68, *v70, *v77, *v81, *v85;
    bool v3;
    uint32_t v4, v71, v78, v83;
    struct s_144c9fcb0_33 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v76, v84;
    float v67, v72, v73, v74, v75, v82;
    struct s_144c9fcb0_34 *v69;
    uint64_t v79, v80;
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[48];

    v1 = (struct s_140057c80_1 *)sub_145228e00((void *)a1 + 80);
    v2 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    if (v2->f0x76_8 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_1408bd070(v1) != 0), 1)) {
            return;
        }
    }
    *(v256_u *)local_188 = v256(0, 0, 0, 0);
    *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_188 = 0x3f800000;
    *(uint32_u *)&local_188[20] = 0x3f800000;
    *(uint32_u *)&local_188[40] = 0x3f800000;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_140057c80(local_188, v1, v2->f0x6c_32, 1, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_188)) & 7) == 0) {
            return;
        }
        v2 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    }
    v5 = (struct s_144c9fcb0_33 *)sub_1418ac660(v2->f0x38_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    v7 = *(uint128_t *)((void *)v6 + 80);
    v8 = *(uint128_t *)((void *)v6 + 64);
    v9 = v_fmul32x4(v7, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v16 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v17 = v11 & u128(0x100000001, 0x100000001);
    v18 = v_select32x4(v_eq32x4(v17, 0), v16, v15);
    v19 = v_select32x4(v_sub32x4(0, v17), v16, v15);
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = (uint32_t)v20;
    v23 = (uint32_t)v21;
    v24 = v_shuffle32x4(v21, v20, 2, 2, 6, 6);
    v25 = v_shuffle32x4(v20, v21, 2, 2, 6, 6);
    v26 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v20, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v27 = v_fadd32x4(v26, v26);
    v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
    v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v_fneg32x4(v29), v32, v_fmul32x4(v28, v27));
    v34 = v_fmuladd32x4(v30, v27, v_fmul32x4(v31, v29));
    v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v28, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (v3) {
        if (a2 == 0 || v6->f0x60_8 != 1) {
            *(uint128_t *)local_1c8 = v_shuffle32x4(v33, v_shuffle32x4(v35, v34, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1c8[16] = v_shuffle32x4(v34, v_shuffle32x4(v33, v35, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1c8[32] = v_shuffle32x4(v35, v_shuffle32x4(v34, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1c8[48] = v8;
            v36 = v8;
        } else {
            sub_1450fcbe0(a2, local_108);
            v37 = *(uint128_t *)local_108;
            v38 = *(uint32_u *)&local_108[12];
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = *(uint128_t *)&local_108[32];
            v41 = *(uint128_t *)&local_108[16];
            v42 = v_fadd32x4(v37, v37);
            v43 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v44 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
            v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
            v46 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
            v47 = v_fmuladd32x4(v44, v42, v_fmul32x4(v45, v39));
            v48 = v_fmuladd32x4(v_fneg32x4(v39), v46, v_fmul32x4(v43, v42));
            v49 = v_fmuladd32x4(v_fneg32x4(v46), v44, v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v50 = v_fmul32x4(v_shuffle32x4(v49, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3), v40);
            v51 = v_fmul32x4(v_shuffle32x4(v48, v_shuffle32x4(v49, v47, 0, 5, 2, 3), 4, 5, 2, 3), v40);
            v52 = v_fmul32x4(v_shuffle32x4(v47, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3), v40);
            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v54 = (uint32_t)v35;
            v55 = (uint32_t)v33;
            v56 = (uint32_t)v34;
            v57 = (uint32_t)v8;
            *(uint128_t *)local_1c8 = v_fmuladd32x4(v50, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
            *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v50, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
            *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v50, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
            v36 = v_fmuladd32x4(v50, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v41))));
            *(uint128_t *)&local_1c8[48] = v36;
        }
    } else {
        v58 = *(uint128_t *)local_188;
        v59 = *(uint128_t *)&local_188[16];
        v60 = (uint32_t)v35;
        v61 = *(uint128_t *)&local_188[32];
        v62 = (uint32_t)v33;
        v63 = (uint32_t)v34;
        v64 = (uint32_t)v8;
        v65 = v_fmuladd32x4(v58, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)&local_188[48]);
        *(uint128_t *)local_1c8 = v_fmuladd32x4(v61, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
        *(uint128_t *)&local_1c8[16] = v_fmuladd32x4(v61, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        *(uint128_t *)&local_1c8[32] = v_fmuladd32x4(v61, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
        v36 = v_fmuladd32x4(v61, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v65));
        *(uint128_t *)&local_1c8[48] = v36;
    }
    local_118 = v36;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_118, 0,   &v66);
    v67 = v5->f0xa8_f32;
    if (!(v67 * v67 >= as_f32((uint32_t)v66))) {
        if (v67 != 0.0f && v5->f0x8c_8 != 0) {
            return;
        }
    }
    v68 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    v69 = (struct s_144c9fcb0_34 *)sub_14108d5b0(v68->f0x38_32, v68->f0x94_32);
    if (v69 == NULL) {
        return;
    }
    v69->f0x42a_8 = 1;
    a1->f0xa4_32 = (uint32_t)sub_144e98420(v69);
    if (v3 || *(uint8_t *)(a1->f0x8_64 + 117) != 1) {
        sub_144e911f0(v69, local_108, local_1c8);
        v69->f0x400_8 = 2;
    } else {
        sub_144e90590(v69, v1, v4, 0, 0);
        local_138 = v8;
        sub_140d507d0(v69, &local_138);
        local_128 = v26;
        sub_141733c80(v69, &local_128);
    }
    v70 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    v71 = v70->f0x70_32;
    if (v71 != 0) {
        local_148 = v_fmul32x4(v_sitof32x4(pshufb((uint128_t)v71, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_144e90470(v69, &local_148);
        sub_144e90380(v69, (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x8_64 + 115) * 0.003921569f);
        v70 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    }
    v72 = v70->f0x78_f32;
    v73 = v70->f0x7c_f32;
    if (v72 != v73) {
        sub_144e90390(v69, 0x6ce0a51a, sub_144e8f130(*(uint32_u *)&g_14ab46358, v72, v73));
        v70 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    }
    v74 = v70->f0x80_f32;
    v75 = v70->f0x84_f32;
    if (v74 != v75) {
        ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v76);
        v77 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
        sub_144e90390(v69, 0xa53f2e56, sub_144e8f130(v76, v77->f0x80_32, v77->f0x84_32));
    }
    if (((a4 == NULL) | (a3 == NULL)) == 0) {
        v78 = a3->f0x4_32;
        if (((v78 == 0) | (v78 != a4->f0x4_32)) == 0) {
            v79 = 0;
            do {
                v80 = v79 << 2;
                sub_144e90390(v69, *(uint32_u *)(a3->f0x8_64 + v80), *(uint32_u *)(a4->f0x8_64 + v80));
                v79 = v79 + 1;
            } while (v79 < a3->f0x4_32);
        }
    }
    v81 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    v82 = v81->f0x64_f32;
    v69->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v82 < 0.0f) & as_u32(f32_min_x86(50.0f, v82));
    v69->f0x378_64 = v81->f0x88_64;
    v83 = v69->f0x3bc_32 & 0xffe7ffff;
    v69->f0x3bc_32 = v83;
    __unknown("unlifted vcvtps2ph",   1.0f,   0x3f800000,   &v84);
    v69->f0xc48_64 = v84;
    v85 = (struct s_144c9fcb0_32 *)a1->f0x8_64;
    if (v85->f0x90_8 == 1) {
        v69->f0x3bc_32 = ((uint32_t)v85->f0x91_8 << 19) + (uint64_t)v83 + 0x80000;
    }
    sub_140b6c9d0(v69);
    return;
}

void sub_144ca04d0(struct s_144ca04d0_0 *a1, uint64_t a2)
{
    struct s_144ca04d0_32 *v1;
    struct s_144ca04d0_33 *v2, *v6, *v73, *v78, *v85, *v89;
    bool v3;
    uint32_t v4, v69, v72, v75, v77, v79, v87;
    struct s_144ca04d0_34 *v5;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v84, v88;
    float v67, v80, v81, v82, v83, v86;
    uint64_t v68, v74;
    uint8_t v70;
    struct s_144ca04d0_35 *v71;
    struct s_144ca04d0_36 *v76;
    uint8_t local_1f9;
    uint8_t local_1f8[64];
    uint8_t local_1b8[64];
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[24];

    v1 = (struct s_144ca04d0_32 *)sub_145228e00((void *)a1 + 80);
    v2 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    if (v2->f0x76_8 == 1) {
        if ((uint8_t)sub_1408bd070(v1) != 0) {
            return;
        }
    }
    *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_1b8 = 0x3f800000;
    *(uint32_u *)&local_1b8[20] = 0x3f800000;
    *(uint32_u *)&local_1b8[40] = 0x3f800000;
    v3 = v1 == NULL;
    if (v3) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)sub_140057c80(local_1b8, v1, v2->f0x6c_32, 1, 0);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)local_1b8)) & 7) == 0) {
            return;
        }
        v2 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    }
    v5 = (struct s_144ca04d0_34 *)sub_1418ac660(v2->f0x38_32);
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    local_f8 = *(uint128_t *)((void *)v6 + 64);
    local_108 = *(uint128_t *)((void *)v6 + 80);
    sub_144ca0db0(a1, &local_f8, &local_108);
    v7 = local_108;
    v8 = v_fmul32x4(v7, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v9 = (v8 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v10 = v_ftosi_rtz32x4(v_fadd32x4(v8, v9));
    v11 = v_sitof32x4(v10);
    v12 = v_fmuladd32x4(v11, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v11, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v7, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v13 = v_fmul32x4(v12, v12);
    v14 = v_fmuladd32x4(v13, v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_fmuladd32x4(v_fmul32x4(v13, v12), v_fmuladd32x4(v13, v_fmuladd32x4(v13, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v12);
    v16 = v10 & u128(0x100000001, 0x100000001);
    v17 = v_select32x4(v_eq32x4(v16, 0), v15, v14);
    v18 = v_select32x4(v_sub32x4(0, v16), v15, v14);
    v19 = local_f8;
    v20 = v_select32x4(v_eq32x4(v_sub32x4(v10, v_eq32x4(v9, v9)) & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v10 & u128(0x200000002, 0x200000002), 0), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = (uint32_t)v20;
    v23 = (uint32_t)v21;
    v24 = v_shuffle32x4(v21, v20, 2, 2, 6, 6);
    v25 = v_shuffle32x4(v20, v21, 2, 2, 6, 6);
    v26 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v21, v20, 1, 1, 5, 5), v_shuffle32x4(v22, v22, 0, 0, 0, 0)), v_shuffle32x4(v24, v24, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_shuffle32x4(v20, v21, 1, 1, 5, 5)), v_shuffle32x4(v25, v25, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
    v27 = v_fadd32x4(v26, v26);
    v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v29 = v_shuffle32x4(v26, v26, 3, 3, 7, 7);
    v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
    v31 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
    v33 = v_fmuladd32x4(v_fneg32x4(v29), v32, v_fmul32x4(v28, v27));
    v34 = v_fmuladd32x4(v30, v27, v_fmul32x4(v31, v29));
    v35 = v_fmuladd32x4(v_fneg32x4(v32), v30, v_fneg32x4(v_fmuladd32x4(v28, v31, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    if (__builtin_expect(!!(v3), 1)) {
        if (a2 == 0 || *(uint8_t *)(a1->f0x8_64 + 96) != 1) {
            *(uint128_t *)local_1f8 = v_shuffle32x4(v33, v_shuffle32x4(v35, v34, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1f8[16] = v_shuffle32x4(v34, v_shuffle32x4(v33, v35, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1f8[32] = v_shuffle32x4(v35, v_shuffle32x4(v34, v33, 0, 5, 2, 3), 4, 5, 2, 3);
            *(uint128_t *)&local_1f8[48] = v19;
            v36 = v19;
        } else {
            sub_1450fcbe0(a2, local_138);
            v37 = *(uint128_t *)local_138;
            v38 = *(uint32_u *)&local_138[12];
            v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
            v40 = *(uint128_t *)&local_138[32];
            v41 = *(uint128_t *)&local_138[16];
            v42 = v_fadd32x4(v37, v37);
            v43 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v44 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
            v45 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
            v46 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
            v47 = v_fmuladd32x4(v44, v42, v_fmul32x4(v45, v39));
            v48 = v_fmuladd32x4(v_fneg32x4(v39), v46, v_fmul32x4(v43, v42));
            v49 = v_fmuladd32x4(v_fneg32x4(v46), v44, v_fneg32x4(v_fmuladd32x4(v43, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v50 = v_fmul32x4(v_shuffle32x4(v49, v_shuffle32x4(v47, v48, 0, 5, 2, 3), 4, 5, 2, 3), v40);
            v51 = v_fmul32x4(v_shuffle32x4(v48, v_shuffle32x4(v49, v47, 0, 5, 2, 3), 4, 5, 2, 3), v40);
            v52 = v_fmul32x4(v_shuffle32x4(v47, v_shuffle32x4(v48, v49, 0, 5, 2, 3), 4, 5, 2, 3), v40);
            v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v54 = (uint32_t)v35;
            v55 = (uint32_t)v33;
            v56 = (uint32_t)v34;
            v57 = (uint32_t)v19;
            *(uint128_t *)local_1f8 = v_fmuladd32x4(v50, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
            *(uint128_t *)&local_1f8[16] = v_fmuladd32x4(v50, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v55, v55, 0, 0, 0, 0))));
            *(uint128_t *)&local_1f8[32] = v_fmuladd32x4(v50, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v51, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
            v36 = v_fmuladd32x4(v50, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v41))));
            *(uint128_t *)&local_1f8[48] = v36;
        }
    } else {
        v58 = *(uint128_t *)local_1b8;
        v59 = *(uint128_t *)&local_1b8[16];
        v60 = (uint32_t)v35;
        v61 = *(uint128_t *)&local_1b8[32];
        v62 = (uint32_t)v33;
        v63 = (uint32_t)v34;
        v64 = (uint32_t)v19;
        v65 = v_fmuladd32x4(v58, v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)&local_1b8[48]);
        *(uint128_t *)local_1f8 = v_fmuladd32x4(v61, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
        *(uint128_t *)&local_1f8[16] = v_fmuladd32x4(v61, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v62, v62, 0, 0, 0, 0))));
        *(uint128_t *)&local_1f8[32] = v_fmuladd32x4(v61, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v58, v_shuffle32x4(v63, v63, 0, 0, 0, 0))));
        v36 = v_fmuladd32x4(v61, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v65));
        *(uint128_t *)&local_1f8[48] = v36;
    }
    local_148 = v36;
    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(&local_148, 0,   &v66);
    v67 = v5->f0xa8_f32;
    if (__builtin_expect(!!(!(v67 * v67 >= as_f32((uint32_t)v66))), 0)) {
        if (v67 != 0.0f && v5->f0x8c_8 != 0) {
            return;
        }
    }
    v68 = (int32_t)a1->f0xa0_32;
    if (v3) {
        v69 = 0x1ffff;
    } else {
        v70 = v1->f0x30_8;
        v71 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v70 << 3));
        v72 = (uint32_t)(((uint64_t)v1 - v71->f0x0_64) / v71->f0x8_32) & 0x1ffff;
        v69 = (((uint32_t)v70 & 0x1f) << 17) | v72 | ((*(uint32_u *)(v71->f0x28_64 + ((uint64_t)v72 << 2)) << 5) & 0xffc00000);
    }
    v73 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    v74 = v73->f0x38_32;
    *(uint32_u *)local_e0 = v69;
    v75 = v73->f0x94_32;
    *(uint32_u *)&local_e0[4] = 0;
    *(ptr_u *)&local_e0[8] = a1;
    *(uint64_u *)&local_e0[16] = v68;
    v76 = (struct s_144ca04d0_36 *)sub_140058310(local_e0, v74, &local_1f9, 0, 0, v75);
    if (v76 == NULL) {
        return;
    }
    v76->f0x42a_8 = 1;
    a1->f0xa4_32 = (uint32_t)sub_144e98420(v76);
    if (v3) {
        sub_144e911f0(v76, local_138, local_1f8);
        if (local_1f9 == 1) {
            v76->f0x400_8 = 2;
        }
    } else if (*(uint8_t *)(a1->f0x8_64 + 117) != 1) {
        sub_144e911f0(v76, local_138, local_1f8);
        v77 = v1->f0xa0_32;
        sub_1452303e0(v76, v77);
        v76->f0x400_8 = 1;
        v76->f0x424_32 = v77;
    } else {
        sub_144e90590(v76, v1, v4, 0, 0);
        local_168 = v19;
        sub_140d507d0(v76, &local_168);
        local_158 = v26;
        sub_141733c80(v76, &local_158);
    }
    v78 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    v79 = v78->f0x70_32;
    if (v79 != 0) {
        local_178 = v_fmul32x4(v_sitof32x4(pshufb((uint128_t)v79, u128(0x8080800080808002, 0x8080800180808000))), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_144e90470(v76, &local_178);
        sub_144e90380(v76, (float)(int32_t)(uint32_t)*(uint8_t *)(a1->f0x8_64 + 115) * 0.003921569f);
        v78 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    }
    v80 = v78->f0x78_f32;
    v81 = v78->f0x7c_f32;
    if (v80 != v81) {
        sub_144e90390(v76, 0x6ce0a51a, sub_144e8f130(*(uint32_u *)&g_14ab46358, v80, v81));
        v78 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    }
    v82 = v78->f0x80_f32;
    v83 = v78->f0x84_f32;
    if (v82 != v83) {
        ((void (*)(FD_ANYARGS))sub_1450cd320)(  &v84);
        v85 = (struct s_144ca04d0_33 *)a1->f0x8_64;
        sub_144e90390(v76, 0xa53f2e56, sub_144e8f130(v84, v85->f0x80_32, v85->f0x84_32));
        v78 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    }
    v86 = v78->f0x64_f32;
    v76->f0x35c_32 = (uint32_t)~(int32_t)-(int32_t)(v86 < 0.0f) & as_u32(f32_min_x86(50.0f, v86));
    v76->f0x378_64 = v78->f0x88_64;
    v87 = v76->f0x3bc_32 & 0xffe7ffff;
    v76->f0x3bc_32 = v87;
    __unknown("unlifted vcvtps2ph",   1.0f,   0x3f800000,   &v88);
    v76->f0xc48_64 = v88;
    v89 = (struct s_144ca04d0_33 *)a1->f0x8_64;
    if (v89->f0x90_8 == 1) {
        v76->f0x3bc_32 = ((uint32_t)v89->f0x91_8 << 19) + (uint64_t)v87 + 0x80000;
    }
    if (local_1f9 != 1) {
        return;
    }
    sub_140b6c9d0(v76);
    return;
}

void sub_144ca0db0(struct s_144ca0db0_0 *a1, void *a2, void *a3)
{
    struct s_144ca0db0_32 *v1;
    uint64_t v2;
    struct s_144ca0db0_33 *v3;
    uint128_t v4, v6, v7, v8;
    struct s_144ca0db0_34 *v5;
    uint8_t local_68[16];
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    *(uint128_t *)local_68 = 0;
    v1 = (struct s_144ca0db0_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        if (v1->f0x1c_32 != 0) {
            v2 = 0;
            do {
                v3 = *(ptr_u *)(v1->f0x20_64 + (v2 << 3));
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 6))(v3)   == 107) {
                    v4 = a1->f0x40_32;
                    v5 = (struct s_144ca0db0_34 *)v3->f0x8_64;
                    sub_145467f40(v5->f0x16c_32, v5->f0x170_64, v4, local_68);
                    sub_145467f40(v5->f0x184_32, v5->f0x188_64, v4, &local_68[4]);
                    sub_145467f40(v5->f0x19c_32, v5->f0x1a0_64, v4, &local_68[8]);
                    local_54 = 0;
                    local_4c = 0;
                    local_50 = 0;
                    sub_145467f40(v5->f0x1bc_32, v5->f0x1c0_64, v4, &local_4c);
                    sub_145467f40(v5->f0x1d4_32, v5->f0x1d8_64, v4, &local_50);
                    sub_145467f40(v5->f0x1ec_32, v5->f0x1f0_64, v4, &local_54);
                    v6 = v_shuffle32x4(v_shuffle32x4((uint128_t)local_4c, (uint128_t)local_50, 0, 4, 2, 3), (uint128_t)local_54, 0, 1, 4, 3);
                    v7 = *(uint128_t *)local_68;
                    v8 = v_fmul32x4(v_shuffle32x4(v6, v6, 0, 1, 6, 4), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                    goto L_b6;
                }
                v1 = (struct s_144ca0db0_32 *)a1->f0x38_64;
                v2 = v2 + 1;
            } while (v2 < v1->f0x1c_32);
        }
    }
    v7 = 0;
    v8 = 0;
L_b6:
    *(uint128_t *)a2 = v_fadd32x4(v7, *(uint128_u *)a2);
    *(uint128_t *)a3 = v_fadd32x4(v8, *(uint128_u *)a3);
    return;
}

void sub_144ca0f30(struct s_144ca0f30_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[16];
    uint8_t local_148[128];
    uint8_t local_c8[16];
    uint8_t local_b8[128];

    if (*(uint8_t *)(a1->f0x8_64 + 116) != 0) {
        sub_1453588a0(a1->f0x48_64, &local_168);
        sub_144ca04d0(a1, local_168); return;
    }
    *(ptr_u *)&local_158[8] = local_148;
    *(ptr_u *)&local_c8[8] = local_b8;
    *(uint64_u *)local_158 = 32;
    *(uint64_u *)local_c8 = 32;
    sub_144c9fb00(a1, local_158, local_c8);
    v1 = *(uint32_u *)&local_c8[4] == 0 ? 0 : (uint64_t)local_c8;
    v2 = *(uint32_u *)&local_158[4] == 0 ? 0 : (uint64_t)local_158;
    sub_1453588a0(a1->f0x48_64, &local_160);
    sub_144c9fcb0(a1, local_160, v2, v1);
    *(uint32_u *)&local_c8[4] = 0;
    v3 = *(uint64_u *)&local_c8[8];
    if (((v3 == 0) | ((uint64_t)local_b8 == v3)) == 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&local_158[4] = 0;
    v4 = *(uint64_u *)&local_158[8];
    if (((v4 == 0) | ((uint64_t)local_148 == v4)) == 0) {
        sub_144d9c130(v4);
    }
    return;
}
