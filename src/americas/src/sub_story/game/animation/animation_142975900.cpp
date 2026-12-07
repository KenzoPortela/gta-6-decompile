#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142975900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/physics/physics_1402a17e0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/audio/audio_140524a00.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/physics/physics_140c12e30.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140f5be80.h"
#include "americas/src/sub_story/game/audio/audio_141154300.h"
#include "americas/src/sub_story/game/network/network_14121e350.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa690.h"
#include "americas/src/sub_story/game/renderer/renderer_1415aa700.h"
#include "americas/src/sub_story/game/animation/animation_1418d1ff0.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/animation/animation_1418d9b60.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7dcc0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6c40.h"
#include "americas/src/sub_story/game/animation/animation_1431a6d90.h"
#include "americas/src/sub_story/game/animation/animation_1431a6de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/physics/physics_144e46c00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/renderer/renderer_14544fd70.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145712dd0.h"

int8_t sub_142975900(struct s_142975900_0 *a1, struct s_14544fd70_2 *a2, struct s_14544fd70_3 *a3, struct s_142975900_3 *a4, uint64_t a5)
{
    void *v1;
    struct s_140f5c650_0 *v2;
    uint64_t v3;

    v1 = (void *)a5;
    v2 = (struct s_140f5c650_0 *)sub_144e23bb0(a1->f0x9c_32);
    if (v2 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140f5c650(v2, 0) == 0), 1)) {
            if ((uint8_t)sub_140f5c650(v2, 1) != 0) {
                if ((uint8_t)sub_1424b8b50(a4->f0x48_32) == 0) {
                    return 0;
                }
            }
        }
    }
    v3 = sub_141f7dcc0(a1, a2, a3);
    if ((uint8_t)v3 != 0) {
        return 1;
    }
    *(uint8_t *)v1 = 1;
    return 0;
}

void sub_142975980(struct s_142975980_0 *a1)
{
    a1->f0x14_32 = a1->f0x14_32 & *(uint32_u *)&g_147bb9734;
    return;
}

void sub_142975990(struct s_1418d1ff0_1 *a1, struct s_1418d8ef0_0 *a2, struct s_142975990_2 *a3)
{
    uint32_t v1, v3;
    struct s_142975990_32 *v2;
    struct s_142975990_33 *v4;
    uint64_t v5, v6;
    struct s_1450cb0e0_0 *v7;
    uint8_t local_38[16];
    uint8_t local_28[13];

    if (a2 == NULL) {
        return;
    }
    v1 = a3->f0x0_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000) && v2->f0x0_64 != 0) {
                sub_1418d8dd0(a2, a1);
                v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abbe2e8));
                sub_14306e3a0(a2, a1, ((struct s_1400016d0_33 *)((a3->f0x0_32 & 0x1ffff) * v4->f0x8_32 + v4->f0x0_64)), a3->f0x4_32, 0, 0, a3->f0x18_8, 1);
                return;
            }
        }
    }
    v5 = a3->f0x8_64;
    v6 = a3->f0x10_64;
    if ((v5 | v6) != 0) {
        *(uint64_u *)local_28 = 0;
        *(uint64_u *)&local_28[5] = 0;
        *(uint64_u *)local_38 = v5;
        *(uint64_u *)&local_38[8] = v6;
        sub_1418d8ef0(a2, a1, ((struct s_1418d8ef0_2 *)(local_38)));
        v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_28));
        if (v7 != NULL) {
            sub_1450cb0e0(v7, local_28);
        }
    }
    return;
}

uint64_t sub_142975aa0(struct s_142975aa0_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v5, v6;
    void *v3, *v4;
    uint32_t v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 432);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            v3 = (void *)(v1 + 64);
            local_38 = v2;
            sub_144e46c00(&local_28, v3, &local_38);
            *(uint128_t *)a2 = local_28;
            return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        }
    }
    v4 = ((char *)((void *)a1)) + 416;
    *(uint128_t *)a2 = *(uint128_t *)v4;
    v5 = *(uint128_t *)v4;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = movemask32x4(v_fcmp_oeq32x4(v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5), 0));
    return ((uint64_t)v7 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v7 & 7) != 0);
}

void sub_142975b70(void *a1, struct s_140329f40_0 *a2, struct s_142975b70_2 *a3, struct s_142975b70_3 *a4, uint64_t a5)
{
    uint128_t xmm8;
    uint64_t v1, v4, v5, v6, v9, v14, v31, v32, v33, v38, v39, v40, v42, v53, v54, v55, v56, v64, v67,
        v68, v72, v86, v87, v88, v92, v93, v94, v96, v106, v107, v108, v109, v116, v119, v120, v124, v146,
        v147, v148, v153, v155, v165, v170, v171;
    void *v2, *v12, *v151, *v156, *v161, *v164, *v167, *v169, *v172;
    uint128_t v3, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v37, v41, v44, v46, v49, v57, v58, v63, v71, v91, v95, v99, v102, v110, v115, v123, v160;
    struct s_142975b70_33 *v7;
    uint16_t v8, v149, v163;
    v256_t v10, v11, v34, v35, v36, v43, v45, v47, v48, v50, v51, v52, v59, v60, v61, v62, v65, v66, v69,
        v70, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v89, v90, v97, v98, v100,
        v101, v103, v104, v105, v111, v112, v113, v114, v117, v118, v121, v122, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145;
    struct s_142975b70_35 *v150, *v154;
    uint32_t v152, v157, v168;
    struct s_141154300_3 *v158;
    struct s_142975b70_36 *v159;
    struct s_142975b70_37 *v162;
    struct s_142975b70_38 *v166;
    uint8_t local_111[21];
    uint8_t local_fc[20];

    v1 = a4->f0x0_64;
    *(ptr_u *)&local_111[1] = a1;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (void *)a5;
    a4->f0x0_64 = 0;
    *(ptr_u *)&local_111[9] = a4;
    a4->f0x8_32 = 0;
    *(uint32_u *)v2 = 0;
    if (a3->f0x8_16 == 0) {
        return;
    }
    v3 = v_eq32x4(xmm8, xmm8);
    *(ptr_u *)&local_fc[12] = a3;
    v4 = 0;
    do {
        v5 = v4 * 24;
        v6 = *(uint64_u *)(*(uint64_u *)&local_111[1] + 224) + v5;
        *(uint8_t *)v6 = 0;
        v7 = (struct s_142975b70_33 *)sub_140c138c0(*(uint32_u *)(a3->f0x0_64 + (v4 << 2)));
        if (v7 == NULL) goto continue_b31;
        if (*(uint32_u *)(v6 + 4) >= *(uint32_u *)&g_14abbef40) goto continue_b31;
        if (__builtin_expect(!!((uint8_t)sub_14121e350(a2, ((struct s_14121e400_2 *)(v7))) == 0), 0)) {
            sub_1415aa690(((struct s_1400feec0_32 *)(v5 + *(uint64_u *)(*(uint64_u *)&local_111[1] + 224))), ((struct s_140008a30_3 *)(v7)));
        } else {
            v8 = v7->f0x18_16;
            if (v8 == 0) goto continue_b31;
            if (__builtin_expect(!!(*(uint16_u *)&g_14ab72ec0 == 0), 0)) {
                v9 = (uint32_t)((uint64_t)v8 + 31) >> 5 << 8;
                v10 = zext256_64((uint64_t)v8 - 1);
                v11 = v_shuffle64x4(v10, v10, 0, 0, 0, 0);
                v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_111[1] + 224) + v5 + 16);
                v13 = u128(0x1, 0x0);
                v14 = 0;
                v15 = u128(0x3, 0x2);
                v16 = u128(0x5, 0x4);
                v17 = u128(0x7, 0x6);
                v18 = u128(0x9, 0x8);
                v19 = u128(0xb, 0xa);
                v20 = u128(0xd, 0xc);
                v21 = u128(0xf, 0xe);
                v22 = u128(0x11, 0x10);
                v23 = u128(0x13, 0x12);
                v24 = u128(0x15, 0x14);
                v25 = u128(0x17, 0x16);
                v26 = u128(0x19, 0x18);
                v27 = u128(0x1b, 0x1a);
                v28 = u128(0x1d, 0x1c);
                v29 = u128(0x1f, 0x1e);
                do {
                    v30 = trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000);
                    v31 = v_truncsats32to16x4(v_sgt64x2(v13 ^ u128(0x8000000000000000, 0x8000000000000000), v30));
                    v32 = v_truncsats32to16x4((((uint128_t)v31 << 64) | v31) ^ v3);
                    v33 = v_truncsats16to8x8(((uint128_t)v32 << 64) | v32);
                    if (((uint8_t)v33 & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14) = 0;
                    }
                    if (((uint8_t)(v33 >> 8) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 8) = 0;
                    }
                    v34 = xor256(v11, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v35 = concat256_128(v15, v13);
                    v36 = v_sgt64x4(xor256(v35, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34);
                    v37 = extract32_256(v_shuffle16x16(v36, v36, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v38 = v_truncsats32to16x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v38 << 64) | v38) >> 16) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 16) = 0;
                    }
                    v39 = v_truncsats32to16x4(extract128_256(v36, 128));
                    v40 = v_truncsats32to16x4((((uint128_t)v39 << 64) | v39) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v40 << 64) | v40) >> 24) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 24) = 0;
                    }
                    v41 = v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v30);
                    v42 = v_truncsats32to16x4(v41);
                    v43 = zext256_128((((uint128_t)v42 << 64) | v42) ^ v3);
                    v44 = v_truncsats32to16x8(v11);
                    v45 = concat256_128(v44, v_truncsats32to16x8(v_shuffle64x4(v43, v43, 1, 1, 1, 1)));
                    v46 = extract16_256(v_shuffle64x4(v45, v45, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 32) = 0;
                    }
                    v47 = zext256_128(v_shuffle16x8(v41, v41, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
                    v48 = concat256_128(v44, v_truncsats32to16x8(v_shuffle64x4(v47, v47, 1, 1, 1, 1)));
                    v49 = extract32_256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 40) = 0;
                    }
                    v50 = concat256_128(v17, v16);
                    v51 = v_sgt64x4(xor256(v50, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34);
                    v52 = concat256_128(v_truncsats32to16x8(v51), v44);
                    v53 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), 128) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v53 << 64) | v53) >> 48) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 48) = 0;
                    }
                    v54 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v51, v51, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v54 << 64) | v54) >> 56) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 56) = 0;
                    }
                    v55 = v_truncsats32to16x4(v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v30));
                    v56 = v_truncsats32to16x4((((uint128_t)v55 << 64) | v55) ^ v3);
                    v57 = ((uint128_t)v56 << 64) | v56;
                    v58 = v_truncsats16to8x16(v11);
                    v59 = concat256_128(v58, v_truncsats16to8x16(v_zext16to32x8(v57)));
                    if ((extract8_256(v_shuffle64x4(v59, v59, 0, 2, 1, 3), 128) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 64) = 0;
                    }
                    v60 = concat256_128(v58, v_truncsats16to8x16(v_shuffle64x4(zext256_128(v57), zext256_128(v57), 1, 1, 1, 1)));
                    if ((extract8_256(v_shuffle64x4(v60, v60, 0, 2, 1, 3), 136) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 72) = 0;
                    }
                    v61 = concat256_128(v19, v18);
                    v62 = v_sgt64x4(xor256(v61, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34);
                    v63 = extract32_256(v_shuffle16x16(v62, v62, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v64 = v_truncsats32to16x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0) ^ v3);
                    v65 = zext256_128(((uint128_t)v64 << 64) | v64);
                    v66 = concat256_128(v58, v_truncsats16to8x16(v_shuffle64x4(v65, v65, 1, 1, 1, 1)));
                    if ((extract8_256(v_shuffle64x4(v66, v66, 0, 2, 1, 3), 144) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 80) = 0;
                    }
                    v67 = v_truncsats32to16x4(extract128_256(v62, 128));
                    v68 = v_truncsats32to16x4((((uint128_t)v67 << 64) | v67) ^ v3);
                    v69 = zext256_128(((uint128_t)v68 << 64) | v68);
                    v70 = concat256_128(v58, v_truncsats16to8x16(v_shuffle64x4(v69, v69, 1, 1, 1, 1)));
                    if ((extract8_256(v_shuffle64x4(v70, v70, 0, 2, 1, 3), 152) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 88) = 0;
                    }
                    v71 = v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), v30);
                    v72 = v_truncsats32to16x4(v71);
                    v73 = zext256_128((((uint128_t)v72 << 64) | v72) ^ v3);
                    v74 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v73, v73, 1, 1, 1, 1)), v44);
                    v75 = concat256_128(v58, v_truncsats16to8x16(v_shuffle64x4(v74, v74, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v75, v75, 0, 2, 1, 3), 160) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 96) = 0;
                    }
                    v76 = zext256_128(v_shuffle16x8(v71, v71, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
                    v77 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v76, v76, 1, 1, 1, 1)), v44);
                    v78 = concat256_128(v58, v_truncsats16to8x16(v_shuffle64x4(v77, v77, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v78, v78, 0, 2, 1, 3), 168) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 104) = 0;
                    }
                    v79 = concat256_128(v21, v20);
                    v80 = v_sgt64x4(xor256(v79, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34);
                    v81 = concat256_128(v_truncsats32to16x8(v80), v44);
                    v82 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v44);
                    v83 = concat256_128(v58, v_truncsats16to8x16(v_shuffle64x4(v82, v82, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v83, v83, 0, 2, 1, 3), 176) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 112) = 0;
                    }
                    v84 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v80, v80, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v44);
                    v85 = concat256_128(v58, v_truncsats16to8x16(v_shuffle64x4(v84, v84, 0, 2, 1, 3)));
                    if ((extract8_256(v_shuffle64x4(v85, v85, 0, 2, 1, 3), 184) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 120) = 0;
                    }
                    v86 = v_truncsats32to16x4(v_sgt64x2(v22 ^ u128(0x8000000000000000, 0x8000000000000000), v30));
                    v87 = v_truncsats32to16x4((((uint128_t)v86 << 64) | v86) ^ v3);
                    v88 = v_truncsats16to8x8(((uint128_t)v87 << 64) | v87);
                    if (((uint8_t)v88 & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 128) = 0;
                    }
                    if (((uint8_t)(v88 >> 8) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 136) = 0;
                    }
                    v89 = concat256_128(v23, v22);
                    v90 = v_sgt64x4(xor256(v89, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34);
                    v91 = extract32_256(v_shuffle16x16(v90, v90, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v92 = v_truncsats32to16x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v92 << 64) | v92) >> 16) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 144) = 0;
                    }
                    v93 = v_truncsats32to16x4(extract128_256(v90, 128));
                    v94 = v_truncsats32to16x4((((uint128_t)v93 << 64) | v93) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v94 << 64) | v94) >> 24) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 152) = 0;
                    }
                    v95 = v_sgt64x2(v24 ^ u128(0x8000000000000000, 0x8000000000000000), v30);
                    v96 = v_truncsats32to16x4(v95);
                    v97 = zext256_128((((uint128_t)v96 << 64) | v96) ^ v3);
                    v98 = concat256_128(v44, v_truncsats32to16x8(v_shuffle64x4(v97, v97, 1, 1, 1, 1)));
                    v99 = extract16_256(v_shuffle64x4(v98, v98, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle16x8(v99, v99, 0, 0, 0, 0, 0, 0, 0, 0)) >> 32) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 160) = 0;
                    }
                    v100 = zext256_128(v_shuffle16x8(v95, v95, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
                    v101 = concat256_128(v44, v_truncsats32to16x8(v_shuffle64x4(v100, v100, 1, 1, 1, 1)));
                    v102 = extract32_256(v_shuffle64x4(v101, v101, 0, 2, 1, 3), 128);
                    if (((uint8_t)(v_truncsats16to8x8(v_shuffle32x4(v102, v102, 0, 0, 0, 0)) >> 40) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 168) = 0;
                    }
                    v103 = concat256_128(v25, v24);
                    v104 = v_sgt64x4(xor256(v103, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34);
                    v105 = concat256_128(v_truncsats32to16x8(v104), v44);
                    v106 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v105, v105, 0, 2, 1, 3), 128) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v106 << 64) | v106) >> 48) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 176) = 0;
                    }
                    v107 = v_truncsats32to16x4(extract128_256(v_shuffle16x16(v104, v104, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v3);
                    if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v107 << 64) | v107) >> 56) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 184) = 0;
                    }
                    v108 = v_truncsats32to16x4(v_sgt64x2(v26 ^ u128(0x8000000000000000, 0x8000000000000000), v30));
                    v109 = v_truncsats32to16x4((((uint128_t)v108 << 64) | v108) ^ v3);
                    v110 = ((uint128_t)v109 << 64) | v109;
                    v111 = concat256_128(v_truncsats16to8x16(v_zext16to32x8(v110)), v58);
                    if ((extract8_256(v_shuffle64x4(v111, v111, 0, 2, 1, 3), 192) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 192) = 0;
                    }
                    v112 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(zext256_128(v110), zext256_128(v110), 1, 1, 1, 1)), v58);
                    if ((extract8_256(v_shuffle64x4(v112, v112, 0, 2, 1, 3), 200) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 200) = 0;
                    }
                    v113 = concat256_128(v27, v26);
                    v114 = v_sgt64x4(xor256(v113, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34);
                    v115 = extract32_256(v_shuffle16x16(v114, v114, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                    v116 = v_truncsats32to16x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0) ^ v3);
                    v117 = zext256_128(((uint128_t)v116 << 64) | v116);
                    v118 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v117, v117, 1, 1, 1, 1)), v58);
                    if ((extract8_256(v_shuffle64x4(v118, v118, 0, 2, 1, 3), 208) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 208) = 0;
                    }
                    v119 = v_truncsats32to16x4(extract128_256(v114, 128));
                    v120 = v_truncsats32to16x4((((uint128_t)v119 << 64) | v119) ^ v3);
                    v121 = zext256_128(((uint128_t)v120 << 64) | v120);
                    v122 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v121, v121, 1, 1, 1, 1)), v58);
                    if ((extract8_256(v_shuffle64x4(v122, v122, 0, 2, 1, 3), 216) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 216) = 0;
                    }
                    v123 = v_sgt64x2(v28 ^ u128(0x8000000000000000, 0x8000000000000000), v30);
                    v124 = v_truncsats32to16x4(v123);
                    v125 = zext256_128((((uint128_t)v124 << 64) | v124) ^ v3);
                    v126 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v125, v125, 1, 1, 1, 1)), v44);
                    v127 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v126, v126, 0, 2, 1, 3)), v58);
                    if ((extract8_256(v_shuffle64x4(v127, v127, 0, 2, 1, 3), 224) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 224) = 0;
                    }
                    v128 = zext256_128(v_shuffle16x8(v123, v123, 0, 1, 2, 3, 4, 5, 4, 6) ^ v3);
                    v129 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v128, v128, 1, 1, 1, 1)), v44);
                    v130 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v129, v129, 0, 2, 1, 3)), v58);
                    if ((extract8_256(v_shuffle64x4(v130, v130, 0, 2, 1, 3), 232) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 232) = 0;
                    }
                    v131 = concat256_128(v29, v28);
                    v132 = v_sgt64x4(xor256(v131, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v34);
                    v133 = concat256_128(v_truncsats32to16x8(v132), v44);
                    v134 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v133, v133, 0, 2, 1, 3), *(v256_u *)&g_145fc7000)), v44);
                    v135 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v134, v134, 0, 2, 1, 3)), v58);
                    if ((extract8_256(v_shuffle64x4(v135, v135, 0, 2, 1, 3), 240) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 240) = 0;
                    }
                    v136 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle16x16(v132, v132, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), *(v256_u *)&g_145fc7000)), v44);
                    v137 = concat256_128(v_truncsats16to8x16(v_shuffle64x4(v136, v136, 0, 2, 1, 3)), v58);
                    if ((extract8_256(v_shuffle64x4(v137, v137, 0, 2, 1, 3), 248) & 1) != 0) {
                        *(uint8_t *)(((char *)(v12)) + v14 + 248) = 0;
                    }
                    v14 = v14 + 256;
                    v138 = v_add64x4(v35, v256(0x20, 0x20, 0x20, 0x20));
                    v139 = v_add64x4(v50, v256(0x20, 0x20, 0x20, 0x20));
                    v140 = v_add64x4(v61, v256(0x20, 0x20, 0x20, 0x20));
                    v141 = v_add64x4(v79, v256(0x20, 0x20, 0x20, 0x20));
                    v142 = v_add64x4(v89, v256(0x20, 0x20, 0x20, 0x20));
                    v143 = v_add64x4(v103, v256(0x20, 0x20, 0x20, 0x20));
                    v144 = v_add64x4(v113, v256(0x20, 0x20, 0x20, 0x20));
                    v145 = v_add64x4(v131, v256(0x20, 0x20, 0x20, 0x20));
                    v13 = trunc128_256(v138);
                    v15 = extract128_256(v138, 128);
                    v16 = trunc128_256(v139);
                    v17 = extract128_256(v139, 128);
                    v18 = trunc128_256(v140);
                    v19 = extract128_256(v140, 128);
                    v20 = trunc128_256(v141);
                    v21 = extract128_256(v141, 128);
                    v22 = trunc128_256(v142);
                    v23 = extract128_256(v142, 128);
                    v24 = trunc128_256(v143);
                    v25 = extract128_256(v143, 128);
                    v26 = trunc128_256(v144);
                    v27 = extract128_256(v144, 128);
                    v28 = trunc128_256(v145);
                    v29 = extract128_256(v145, 128);
                } while (v9 != v14);
            } else {
                v146 = 0;
                do {
                    v147 = v146 << 3;
                    v148 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_111[1] + 224) + v5 + 16) + v147;
                    *(uint8_t *)v148 = 0;
                    v149 = *(uint16_u *)&g_14ab72ec0;
                    if (v149 == 0) goto continue_b28;
                    v150 = ((struct s_140d6d1d0_34 *)(*(ptr_u *)&g_14ab72eb8));
                    v151 = (void *)(v7->f0x10_64 + v146 * 56);
                    v152 = *(uint32_u *)v151;
                    v153 = v149;
                    v154 = v150;
                    do {
                        v155 = v153 >> 1;
                        v156 = ((char *)((void *)v154)) + (v155 << 4);
                        v157 = *(uint32_u *)v156;
                        v153 = v157 >= v152 ? v155 : ~v155 + v153;
                        v154 = (struct s_142975b70_35 *)(v157 < v152 ? (uint64_t)v156 + 16 : (uint64_t)v154);
                    } while ((int64_t)v153 > 0);
                    if ((uint64_t)v154 == (uint64_t)v150 + ((uint32_t)v149 << 4) || v154->f0x0_32 != v152) goto continue_b28;
                    v158 = (struct s_141154300_3 *)v154->f0x8_64;
                    if (v158 == NULL || *(uint32_u *)(v148 + 4) >= *(uint32_u *)&g_14abbef40) goto continue_b28;
                    *(uint8_t *)local_111 = 0;
                    if ((uint8_t)sub_142975900(a2, ((struct s_14544fd70_2 *)(v7)), ((struct s_140d6d1d0_35 *)(v151)), v158, ((uint64_t)(local_111))) == 0) {
                        if (*(uint8_t *)local_111 == 1) {
                            sub_1415aa700(((struct s_1400feec0_32 *)(v147 + *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_111[1] + 224) + v5 + 16))), ((struct s_140275060_33 *)(v151)));
                        }
                    } else {
                        v159 = ((struct s_140007210_32 *)(*(ptr_u *)&local_111[1]));
                        *(uint32_u *)local_fc = 0;
                        v160 = sub_141154300(v159->f0x8_64, a2, ((struct s_140007f90_1 *)(v151)), v158, ((uint64_t)(local_fc)));
                        v161 = (void *)a5;
                        v162 = ((struct s_140123730_33 *)(*(ptr_u *)&local_111[9]));
                        *(float_u *)v161 = as_f32((uint32_t)v160) + *(float_u *)v161;
                        v163 = v162->f0x8_16;
                        v164 = (void *)v162->f0x0_64;
                        if (v163 != v162->f0xa_16) {
                            v165 = v163;
                            v166 = ((struct s_140123730_33 *)(*(ptr_u *)&local_111[9]));
                            v167 = v164;
                        } else {
                            v168 = (uint32_t)v163 + 16;
                            *(uint32_u *)&local_111[17] = v168;
                            v169 = (void *)sub_144d9c140(8, v168 << 5);
                            v170 = (uint32_t)v163 << 5;
                            *(ptr_u *)&local_fc[4] = v169;
                            memcpy(v169, v164, v170);
                            v167 = *(ptr_u *)&local_fc[4];
                            v171 = v170 + (uint64_t)v167;
                            if (v167 != NULL) {
                                *(uint128_u *)(v171 + 16) = 0;
                                *(uint64_u *)v171 = 0xffffffffffffffff;
                                *(uint32_u *)(v171 + 8) = 0;
                            }
                            *(uint128_u *)(v171 + 48) = 0;
                            *(uint64_u *)(v171 + 32) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 40) = 0;
                            *(uint128_u *)(v171 + 80) = 0;
                            *(uint64_u *)(v171 + 64) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 72) = 0;
                            *(uint128_u *)(v171 + 112) = 0;
                            *(uint64_u *)(v171 + 96) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 104) = 0;
                            *(uint128_u *)(v171 + 144) = 0;
                            *(uint64_u *)(v171 + 128) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 136) = 0;
                            *(uint128_u *)(v171 + 176) = 0;
                            *(uint64_u *)(v171 + 160) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 168) = 0;
                            *(uint128_u *)(v171 + 208) = 0;
                            *(uint64_u *)(v171 + 192) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 200) = 0;
                            *(uint128_u *)(v171 + 240) = 0;
                            *(uint64_u *)(v171 + 224) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 232) = 0;
                            *(uint128_u *)(v171 + 272) = 0;
                            *(uint64_u *)(v171 + 256) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 264) = 0;
                            *(uint128_u *)(v171 + 304) = 0;
                            *(uint64_u *)(v171 + 288) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 296) = 0;
                            *(uint128_u *)(v171 + 336) = 0;
                            *(uint64_u *)(v171 + 320) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 328) = 0;
                            *(uint128_u *)(v171 + 368) = 0;
                            *(uint64_u *)(v171 + 352) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 360) = 0;
                            *(uint128_u *)(v171 + 400) = 0;
                            *(uint64_u *)(v171 + 384) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 392) = 0;
                            *(uint128_u *)(v171 + 432) = 0;
                            *(uint64_u *)(v171 + 416) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 424) = 0;
                            *(uint128_u *)(v171 + 464) = 0;
                            *(uint64_u *)(v171 + 448) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 456) = 0;
                            *(uint128_u *)(v171 + 496) = 0;
                            *(uint64_u *)(v171 + 480) = 0xffffffffffffffff;
                            *(uint32_u *)(v171 + 488) = 0;
                            if (v164 != NULL) {
                                sub_144d9c130(((uint64_t)(v164)));
                            }
                            v166 = ((struct s_140123730_33 *)(*(ptr_u *)&local_111[9]));
                            v166->f0xa_16 = *(uint32_u *)&local_111[17];
                            v166->f0x0_64 = (uint64_t)v167;
                            v165 = v166->f0x8_16;
                        }
                        v166->f0x8_16 = v165 + 1;
                        v172 = ((char *)(v167)) + ((uint32_t)(uint16_t)v165 << 5);
                        *(uint32_u *)v172 = v4;
                        *(uint32_u *)(((char *)(v172)) + 4) = v146;
                        *(uint32_u *)(((char *)(v172)) + 8) = v160;
                        *(ptr_u *)(((char *)(v172)) + 16) = v7;
                        *(ptr_u *)(((char *)(v172)) + 24) = v151;
                    }
                continue_b28:
                    v146 = v146 + 1;
                } while (v146 < v7->f0x18_16);
            }
        }
    continue_b31:
        a3 = ((struct s_140040120_33 *)(*(ptr_u *)&local_fc[12]));
        v4 = v4 + 1;
    } while (v4 < a3->f0x8_16);
    return;
}

int32_t sub_142976870(uint64_t a1, void *a2, uint16_t a3, uint128_t a4)
{
    uint64_t v1, v2, v5;
    void *v3;
    float v4, v6;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    if (a3 == 0) {
        return 0xffffffff;
    }
    v3 = ((char *)(a2)) + 24;
    v4 = as_f32((uint32_t)a4) * 3.051851e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff);
    v5 = 0;
    do {
        if (*(uint64_u *)v3 == 0) goto continue_b6;
        v6 = *(float_u *)(((char *)(v3)) - 16);
        if (v6 >= v4) {
            return v5;
        }
        v4 = v4 - v6;
    continue_b6:
        v5 = v5 + 1;
        v3 = ((char *)(v3)) + 32;
    } while (a3 != v5);
    return 0xffffffff;
}

void *sub_1429768f0(int32_t a1, void *a2)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint32_u *)(((char *)(a2)) + 88) == 0xc44a10d7) {
                return a2;
            }
            a2 = ((char *)(a2)) + 96;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

int8_t sub_142976910(int32_t a1, void *a2, uint32_t a3)
{
    struct s_142976910_32 *v1;
    uint32_t v2;

    v1 = (struct s_142976910_32 *)sub_142976940((uint32_t)a1, a2, a3);
    if (v1 != NULL) {
        if (v1->f0x58_32 != 0) {
            v2 = v1->f0x40_32;
            if (v2 != 0) {
                if (*(uint32_u *)&g_14abbef40 < v2) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void *sub_142976940(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 >= 1) {
        v1 = (uint32_t)a1;
        do {
            if (*(uint32_u *)(((char *)(a2)) + 88) == a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 96;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_142976960(struct s_142976960_0 *a1, struct s_142976960_1 *a2, uint64_t a3)
{
    int32_t v1;

    if (((a3 == 0) | (a2 == NULL)) != 0) {
        return;
    }
    v1 = a2->f0x40_32;
    if (!(v1 > 232042956)) {
        if (v1 == -1659249172) {
            sub_1429769c0(a1, a2); return;
        }
        if (v1 == -139767639) {
            sub_142976a30(a1->f0x8_64, 0); return;
        }
    } else {
        if (__builtin_expect(!!(v1 == 577107793), 0)) {
            sub_142976a30(a1->f0x8_64, 1); return;
        }
        if (v1 == 232042957) {
            sub_1429769c0(a1, a2); return;
        }
    }
    return;
}

void sub_1429769c0(struct s_1429769c0_0 *a1, struct s_1431a6d90_0 *a2)
{
    uint32_t v1;
    uint128_t v2, v3;
    uint32_t local_2c;

    sub_1431a6c40(a2, &local_2c);
    v1 = local_2c;
    if (v1 != 0) {
        ((void (*)(FD_ANYARGS))sub_1431a6de0)(a2,   &v2);
        ((void (*)(FD_ANYARGS))sub_1431a6d90)(a2,   &v3);
        sub_142976a80(a1->f0x8_64, v1, v3, v2, 5);
    }
    return;
}

void sub_142976a30(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_145712dd0_0 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (struct s_145712dd0_0 *)sub_140d6b730(*(uint32_u *)(v1 + 156), 0, 0);
        if (v2 != NULL) {
            sub_145712dc0(v2, a2 != 0 ? (uint32_t)1 : 11); return;
        }
    }
    return;
}

void sub_142976a80(uint64_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5)
{
    void *v1, *v2;
    uint32_t v3, v8, v17;
    struct s_142976a80_32 *v4;
    struct s_142976a80_33 *v5;
    uint8_t v6, v15, v16;
    struct s_140e3bc30_0 *v7;
    uint64_t v9, v10, v11, v12, v19, v20;
    struct s_142976a80_34 *v13;
    struct s_142976a80_35 *v14;
    float v18;
    uint8_t local_258[64];
    uint8_t local_218[128];
    uint8_t local_178[258];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = *(uint32_u *)v2;
    if (sub_144f3e9a0(v3, 0, 0xffffffff) != 0) {
        return;
    }
    v4 = (struct s_142976a80_32 *)sub_144da10f0(v3);
    v5 = (struct s_142976a80_33 *)sub_144e23bb0(v3);
    if (v5 == NULL) {
        v6 = 0;
    } else if ((v5->f0x10_8 & 7) != 0) {
        v6 = 1;
    } else {
        v6 = 0;
    }
    v7 = (struct s_140e3bc30_0 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 114);
    if (((v7 == NULL) | (v6 ^ 1)) != 0) {
        v8 = v3;
    } else {
        *(uint16_u *)local_178 = 0;
        *(uint8_t *)&local_178[2] = 1;
        *(v256_u *)&local_178[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_178[72] = 0;
        *(v256_u *)&local_178[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_178[112] = 0;
        *(v256_u *)&local_178[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_178[226] = v256(0, 0, 0, 0);
        ((struct class_146713e68 *)((struct class_146713e68 *)local_218))->ctor(((struct s_1453576a0_0 *)(local_178)));
        sub_140e3bc30(v7, ((struct s_140e3bba0_1 *)(local_178)));
        *(uint8_t *)&local_218[104] = 0;
        *(uint32_u *)&local_258[8] = 0xffff0003;
        *(uint8_t *)&local_258[12] = 1;
        *(ptr_u *)local_258 = (void *)&g_14666da30;
        *(uint8_t *)&local_258[16] = 0;
        *(uint64_u *)&local_258[24] = 0;
        *(uint32_u *)&local_258[32] = 0;
        *(uint32_u *)&local_258[40] = 0;
        *(uint128_u *)&local_258[48] = 0;
        v9 = sub_14519fae0(((struct class_146600350 *)(local_258)), ((struct s_1400704c0_1 *)(local_178)));
        *(ptr_u *)local_258 = (void *)&g_14666da30;
        v10 = *(uint64_u *)&local_258[56];
        v6 = (uint8_t)v9 == 0 ? 0 : (uint32_t)v6;
        *(uint32_u *)&local_258[52] = 0;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)&local_258[48] = 0;
        *(uint64_u *)&local_258[56] = 0;
        if (*(uint16_u *)&local_258[34] != 0) {
            v11 = *(uint64_u *)&local_258[24];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        *(ptr_u *)local_218 = (void *)&g_146713e68;
        *(uint32_u *)&local_218[116] = 0;
        v12 = *(uint64_u *)&local_218[120];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v8 = *(uint32_u *)v2;
    }
    v13 = (struct s_142976a80_34 *)sub_144fbf8e0(v8);
    if (((v13 == NULL) | (v6 ^ 1)) == 0) {
        v6 = (v13->f0x10_8 & 1) != 0 ? 0 : (uint32_t)v6;
    }
    v14 = (struct s_142976a80_35 *)sub_144f3ea40(((struct class_146628a10 *)(v4->f0x650_64)), 1);
    if (v14 == NULL || (v14->f0x514_8 & 0x10) != 0) {
        if (v6 == 0) {
            return;
        }
        v15 = 0;
        v16 = 0;
    } else {
        v15 = v6 ^ 1;
        v16 = 1;
    }
    v17 = a5;
    if (!(as_f32((uint32_t)a3) >= 0.0f)) {
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), a3, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)), a4, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    } else if (!(as_f32((uint32_t)a4) >= 0.0f)) {
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a3)), a3, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a4)), a4, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    } else {
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        *(uint64_u *)&g_146df5b88 = v20;
        v18 = f32_fma((float)(int32_t)((uint32_t)v20 & 0x7fff), (as_f32((uint32_t)a4) - as_f32((uint32_t)a3)) * 3.051851e-5f, as_f32((uint32_t)a3));
    }
    sub_1418d8d50(((struct s_140c13470_0 *)(local_178)), a2, v17);
    *(float_u *)&local_178[100] = v18;
    *(uint32_u *)&local_178[120] = *(uint32_u *)&local_178[120] | (v16 != 0 ? 1024 : (!(0.0f >= v18) ? 1024 : ((uint32_t)(v15 ^ 1) << 1) | 0x400));
    sub_1418d9b60(((struct s_1400016d0_33 *)(v1)), ((struct s_140d93a80_1 *)(local_178)), 0, 0);
    return;
}

struct class_14666da30 *class_14666da30::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_14666da30_vtbl *)((void *)&g_14666da30));
    v1 = this->f0x38_64;
    this->f0x34_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    if (this->f0x22_16 != 0) {
        v2 = this->f0x18_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_14666da30__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xaa31010) | (a2 == 0x6762324b);
}

void *class_14666da30__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x6762324b;
    return a2;
}

void *sub_142976e50(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xaa31010;
    return a2;
}

void sub_142976e60(struct s_142976e60_0 *a1, uint64_t a2)
{
    a1->f0x8_16 = (uint32_t)a2 | 3;
    a1->f0xa_16 = 0xffff;
    a1->f0xc_8 = 1;
    return;
}

struct class_14659e650 *class_14666da30__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d775d8));
}

void sub_142976e90(struct s_142976e90_0 *a1, struct s_142976f00_1 *a2)
{
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    local_c = 0;
    local_14 = 0xbf800000;
    local_10 = 0xbf800000;
    if ((uint8_t)sub_142976f00(((struct s_142976f00_0 *)(a1)), a2, &local_c, &local_10, ((uint64_t)(&local_14))) != 0) {
        sub_142976a80(a1->f0x8_64, local_c, local_10, local_14, 4);
    }
    return;
}

int8_t sub_142976f00(struct s_142976f00_0 *a1, struct s_142976f00_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t xmm6;
    void *v1, *v10, *v11, *v14, *v15, *v16, *v20, *v24, *v35, *v38, *v39, *v40, *v44, *v45, *v60;
    struct s_142976f00_32 *v2;
    uint32_t v3, v7, v61, v63;
    uint64_t v4, v5, v8, v12, v13, v33, v34, v37, v57, v64;
    uint16_t v6, v9, v36, v59;
    v256_t v17, v18, v21, v22, v28, v29, v30, v32, v41, v42, v46, v47, v52, v53, v54, v56;
    uint128_t v19, v23, v25, v26, v27, v31, v43, v48, v49, v50, v51, v55;
    struct s_142976f00_33 *v58;
    struct s_142976f00_34 *v62;
    uint8_t local_ac[12];
    uint8_t local_a0[56];
    uint8_t local_68[12];

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0xbf800000;
    *(uint32_u *)v1 = 0xbf800000;
    if (a1->f0x130_64 == 0) {
        return 0;
    }
    v2 = (struct s_142976f00_32 *)a1->f0x138_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = a2->f0xc_32;
    if (v3 == 0 && a2->f0x4_8 != 1) {
        return 0;
    }
    v4 = *(uint64_u *)&g_146df5b88;
    v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    *(uint64_u *)&g_146df5b88 = v5;
    if (!((float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f > a2->f0x0_f32)) {
        return 0;
    }
    v6 = v2->f0x18_16;
    *(ptr_u *)&local_a0[32] = a1;
    *(ptr_u *)&local_a0[16] = a4;
    *(ptr_u *)&local_a0[24] = a3;
    *(ptr_u *)&local_ac[4] = a2;
    if (__builtin_expect(!!(v6 == 0), 0)) {
        v7 = v3;
        v8 = 0;
        v9 = 0;
        v10 = NULL;
    } else {
        v11 = (void *)v2->f0x10_64;
        v12 = (uint32_t)v6 << 2;
        v9 = 0;
        v8 = 0;
        v13 = 0;
        v10 = NULL;
        do {
            if (v8 != v9) goto continue_b11;
            v14 = (void *)sub_144d9c140(4, v13 + 64);
            memcpy(v14, v10, v13);
            v15 = ((char *)(v14)) + v13;
            v16 = ((char *)(v15)) + 28;
            v17 = concat256_128(__clobbered_ymm6h, xmm6);
            v18 = v_eq32x8(v17, v17);
            v19 = (uint64_t)v15 + 48;
            v20 = ((char *)(v15)) + 52;
            v21 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 24), (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v15 + 16), (uint128_t)((uint64_t)v15 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v15 + 8), (uint128_t)((uint64_t)v15 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)((uint64_t)v15 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v18);
            v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
            v24 = ((char *)(v15)) + 60;
            v25 = v_shuffle64x2((uint128_t)((uint64_t)v15 + 40), (uint128_t)((uint64_t)v15 + 44), 0, 2);
            v26 = v_shuffle64x2((uint128_t)((uint64_t)v15 + 32), (uint128_t)((uint64_t)v15 + 36), 0, 2);
            v27 = (uint64_t)v15 + 56;
            v28 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v16,   trunc128_256(v28),   0,   extract128_256(v28, 128),   0);
            v29 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v27, (uint128_t)(uint64_t)v24, 0, 2), v_shuffle64x2(v19, (uint128_t)(uint64_t)v20, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v25, v26), v256(0, 0, 0, 0))));
            v30 = xor256(v_shuffle64x4(v29, v29, 0, 2, 1, 3), v18);
            v31 = ((uint128_t)v_truncsats32to16x4(extract128_256(v30, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v30));
            v32 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v31, v31, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v24,   trunc128_256(v32),   0,   extract128_256(v32, 128),   0);
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v10 = v14;
            v9 = v8 + 16;
            xmm6 = trunc128_256(v18);
        continue_b11:
            v8 = v8 + 1;
            *(uint32_u *)(((char *)(v10)) + v13) = *(uint32_u *)(((char *)(v11)) + v13);
            v13 = v13 + 4;
        } while (v12 != v13);
        a2 = ((struct s_142976f00_1 *)(*(ptr_u *)&local_ac[4]));
        v7 = a2->f0xc_32;
    }
    if (v7 != 0) {
        v33 = (uint16_t)v8;
        *(uint64_u *)&local_a0[40] = v33;
        v34 = 0;
        do {
            v35 = (void *)a2->f0x10_64;
            v36 = v33 + v34;
            if (v36 != v9) goto continue_b20;
            v37 = (uint64_t)v36 << 2;
            *(ptr_u *)&local_a0[48] = v35;
            v38 = (void *)sub_144d9c140(4, v37 + 64);
            memcpy(v38, v10, v37);
            v39 = ((char *)(v38)) + v37;
            v40 = ((char *)(v39)) + 28;
            v41 = concat256_128(__clobbered_ymm6h, xmm6);
            v42 = v_eq32x8(v41, v41);
            v43 = (uint64_t)v39 + 48;
            v44 = ((char *)(v39)) + 52;
            v45 = ((char *)(v39)) + 60;
            v46 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v39 + 24), (uint128_t)(uint64_t)v40, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v39 + 16), (uint128_t)((uint64_t)v39 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v39 + 8), (uint128_t)((uint64_t)v39 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v39, (uint128_t)((uint64_t)v39 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v42);
            v48 = ((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47));
            v49 = v_shuffle64x2((uint128_t)((uint64_t)v39 + 40), (uint128_t)((uint64_t)v39 + 44), 0, 2);
            v50 = v_shuffle64x2((uint128_t)((uint64_t)v39 + 32), (uint128_t)((uint64_t)v39 + 36), 0, 2);
            v51 = (uint64_t)v39 + 56;
            v52 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v48, v48, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v40,   trunc128_256(v52),   0,   extract128_256(v52, 128),   0);
            v53 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v51, (uint128_t)(uint64_t)v45, 0, 2), v_shuffle64x2(v43, (uint128_t)(uint64_t)v44, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v49, v50), v256(0, 0, 0, 0))));
            v54 = xor256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), v42);
            v55 = ((uint128_t)v_truncsats32to16x4(extract128_256(v54, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v54));
            v56 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v55, v55, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v45,   trunc128_256(v56),   0,   extract128_256(v56, 128),   0);
            if (v10 != NULL) {
                sub_144d9c130(((uint64_t)(v10)));
            }
            v35 = *(ptr_u *)&local_a0[48];
            v10 = v38;
            a2 = ((struct s_142976f00_1 *)(*(ptr_u *)&local_ac[4]));
            v33 = *(uint64_u *)&local_a0[40];
            v9 = (uint32_t)v36 + 16;
            xmm6 = trunc128_256(v42);
        continue_b20:
            v57 = v34 + 1;
            *(uint32_u *)(((char *)(v10)) + ((uint64_t)v36 << 2)) = *(uint32_u *)(((char *)(v35)) + (v34 << 2));
            v34 = v57;
        } while (v34 < a2->f0xc_32);
        v8 = (uint32_t)v57 + (uint32_t)v8;
    }
    *(uint16_u *)&local_68[8] = v8;
    *(uint16_u *)&local_68[10] = v9;
    *(ptr_u *)local_68 = v10;
    if ((uint16_t)v8 != 0) {
        v58 = ((struct s_142976f00_33 *)(*(ptr_u *)&local_a0[32]));
        *(uint64_u *)local_a0 = 0;
        *(uint32_u *)local_ac = 0;
        *(uint32_u *)&local_a0[8] = 0;
        sub_142975b70(v58, ((struct s_1400016d0_33 *)(v58->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140040120_33 *)(local_68)), ((struct s_14001b020_1 *)(local_a0)), ((uint64_t)(local_ac)));
        v59 = *(uint16_u *)&local_a0[8];
        if (v59 != 0) {
            v60 = *(ptr_u *)local_a0;
            v61 = (uint32_t)sub_142976870(v58->f0x130_64, v60, v59, *(uint32_u *)local_ac);
            if (v61 != -1) {
                v62 = ((struct s_142976f00_34 *)(*(ptr_u *)(((char *)(v60)) + ((uint64_t)v61 << 5) + 24)));
                if (__builtin_expect(!!(v62 != NULL), 0)) {
                    *(uint32_u *)*(uint64_u *)&local_a0[16] = v62->f0x28_32;
                    *(uint32_u *)a5 = v62->f0x2c_32;
                    v63 = v62->f0x0_32;
                    *(uint32_u *)*(uint64_u *)&local_a0[24] = v63;
                    if (*(uint16_u *)&local_a0[10] == 0) {
                    } else {
                        sub_144d9c130(((uint64_t)(v60)));
                    }
                    if (v9 != 0 && v10 != NULL) {
                        sub_144d9c130(((uint64_t)(v10)));
                    }
                    return 1;
                }
            }
        }
        if (*(uint16_u *)&local_a0[10] != 0) {
            v64 = *(uint64_u *)local_a0;
            if (v64 != 0) {
                sub_144d9c130(v64);
            }
        }
    }
    if (v9 != 0 && v10 != NULL) {
        sub_144d9c130(((uint64_t)(v10)));
    }
    return 0;
}
