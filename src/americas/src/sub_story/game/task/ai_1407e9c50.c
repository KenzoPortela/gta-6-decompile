#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14005c4d0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/camera/camera_1400bffd0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_140873760.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ee2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d28d40.h"
#include "americas/src/sub_story/game/network/network_140d38e00.h"
#include "americas/src/sub_story/game/network/network_14149b460.h"
#include "americas/src/sub_story/game/network/network_141643d70.h"
#include "americas/src/sub_story/game/task/ai_142072630.h"
#include "americas/src/sub_story/game/peds/peds_142072750.h"
#include "americas/src/sub_story/game/task/aiNavThread.h"
#include "americas/src/sub_story/game/task/ai_143a73b30.h"
#include "americas/src/sub_story/game/task/ai_143a81300.h"
#include "americas/src/sub_story/game/task/ai_143a81410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144e9c050.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/task/ai_145052960.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d8af0.h"
#include "americas/src/sub_story/game/peds/peds_14521e1e0.h"
#include "americas/src/sub_story/game/peds/peds_1452f0710.h"
#include "americas/src/sub_story/game/task/ai_145368970.h"
#include "americas/src/sub_story/game/physics/physics_1453e34f0.h"
#include "americas/src/sub_story/game/physics/physics_1453e3560.h"
#include "americas/src/sub_story/game/physics/physics_1453e3650.h"
#include "americas/src/sub_story/game/physics/physics_1453e3d20.h"
#include "americas/src/sub_story/game/network/network_1455c3c00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145eb5a70.h"

int32_t sub_1407e9c50(struct s_1407e9c50_0 *a1)
{
    uint32_t v1, v3, v12, v13;
    struct s_1407e9c50_32 *v2, *v4, *v5, *v10, *v11, *v14;
    v256_t v6;
    void *v7, *v8;
    uint64_t v9, v15;

    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x0_64 + 24) == 18), 0)) {
        v1 = 0;
    } else {
        sub_1451d8b30(a1->f0x8_64 + 0x1da6f0);
        v2 = (struct s_1407e9c50_32 *)a1->f0x0_64;
        v3 = v2->f0xd0_32;
        sub_1407e9e30(a1->f0x8_64, ((uint8_t)((v2->f0xd4_32 >> 15) | (v3 >> 22) | ((v3 >> 25) | (v3 >> 24))) & 1) == 0 ? (uint32_t)0x3000 : 0x6000);
        v4 = (struct s_1407e9c50_32 *)a1->f0x0_64;
        sub_1407e9e50((void *)v4 + 0x55a4, v4->f0x55a0_32, 1);
        sub_1453e3650(a1);
        sub_1407e9f20();
        v5 = (struct s_1407e9c50_32 *)a1->f0x0_64;
        v6 = *(v256_u *)((void *)v5 + 0x55e0);
        v7 = (void *)a1 + 8272;
        *(v256_u *)v7 = *(v256_u *)((void *)v5 + 0x55c0);
        v8 = (void *)a1 + 8304;
        *(v256_u *)v8 = v6;
        v9 = sub_1407ea3e0(a1);
        v1 = v9;
        *(uint64_u *)v7 = 0x3f800000;
        *(uint64_u *)(v7 + 8) = 0;
        *(uint64_u *)((void *)a1 + 8288) = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 8296) = 0;
        *(uint64_u *)v8 = 0;
        *(uint64_u *)(v8 + 8) = 0x3f800000;
        *(uint128_t *)((void *)a1 + 8320) = 0;
        sub_1407e9e10(a1->f0x8_64);
        sub_1453e34f0(a1);
        v10 = (struct s_1407e9c50_32 *)a1->f0x0_64;
        sub_1407e9e50((void *)v10 + 0x55a4, v10->f0x55a0_32, 0);
        v11 = (struct s_1407e9c50_32 *)a1->f0x0_64;
        if (__builtin_expect(!!((uint8_t)v9 == 0), 0)) {
            if (v11->f0x18_32 != 1) {
                v1 = 0;
            } else if (*(uint8_t *)(a1->f0x8_64 + 0x168085) != 0) {
                v12 = 15;
                v11->f0x18_32 = v12;
            } else {
                v1 = 0;
            }
        } else {
            v13 = (int32_t)v11->f0xe4_32 < 2 ? (uint32_t)20 : 0;
            v11->f0x18_32 = v13;
        }
    }
    sub_1453e3560(a1->f0x8_64 + 0x168060);
    v14 = (struct s_1407e9c50_32 *)a1->f0x0_64;
    if (__builtin_expect(!!((v14->f0xd7_8 & 1) != 0), 0)) {
        sub_1453e3d20(*(uint64_u *)(a1->f0x8_64 + 0x1ca040), insert128(0x3e800000, as_u32(0.25f - v14->f0x1a4_f32), 0, 32));
        v15 = a1->f0x0_64 + 212;
        *(uint32_u *)v15 = *(uint32_u *)v15 & 0xfeffffff;
    }
    return v1;
}

void sub_1407e9e10(void *a1)
{
    sub_1407e9eb0(a1, 0, 0, 0.25f); return;
}

void sub_1407e9e30(struct s_1407e9e30_0 *a1, int32_t a2)
{
    a1->f0xf001c_32 = a2 < 24576 ? a2 : 24576;
    return;
}

void sub_1407e9e50(void *a1, int32_t a2, uint8_t a3)
{
    struct s_1407e9e50_32 *v1;
    uint64_t v2, v4, v5;
    uint16_t v3;

    if (__builtin_expect(!!(a2 <= 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14924f9a0;
    v2 = 0;
    for (;;) {
        v3 = *(uint16_u *)(a1 + (v2 << 1));
        if (v3 <= 2047) {
            v4 = v1->f0x20_64 + (uint64_t)v3 * 1696 + 1664;
            v5 = *(uint64_u *)v4;
            if ((v5 >> 20) & 1) {
                *(uint64_u *)v4 = (v5 & 0xfffffffffffffffe) | a3;
            }
        }
        v2 = v2 + 1;
        if ((uint32_t)a2 == v2) break;
    }
    return;
}

void sub_1407e9eb0(void *a1, uint8_t a2, uint8_t a3, float a4)
{
    float v1, v2;
    uint128_t v3, v4;

    if (a2 != 0) {
        v1 = 0.25f;
    } else {
        v1 = 0.0f;
    }
    if (a3 != 0) {
        v2 = 0.0f;
    } else {
        v2 = a4 + -0.25f;
    }
    v3 = (uint128_t)as_u32(v1 - v2);
    v4 = (uint128_t)as_u32(0.25f - v2);
    *(uint128_u *)((uint64_t)a1 + 0x1df19c) = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_u *)((uint64_t)a1 + 0x1df1e4) = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    *(uint128_u *)((uint64_t)a1 + 0x1df22c) = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000);
    return;
}

void sub_1407e9f20(void)
{
    struct s_140873760_0 *v1;
    uint32_t v2, v6, v11, v12;
    uint128_t v3, v4;
    uint64_t v5, v8, v13;
    uint8_t v7;
    struct s_1425726e0_0 *v9;
    int32_t v10, v14;
    int64_t v15, v17;
    void *v16, *v18;
    v256_t v19;
    uint8_t local_2d8[47];
    uint128_t local_2a8;
    uint128_t local_298;
    uint8_t local_27c[516];

    if (__builtin_expect(!!(*(uint32_u *)&g_1491cb910 == 0), 1)) {
        return;
    }
    v1 = *(ptr_u *)&g_14a9e8898;
    *(uint32_u *)&local_27c[512] = 0;
    sub_140873760(v1, local_27c);
    sub_140004b40(&g_1491cb920);
    if (*(uint32_u *)&g_1491cb910 == 0) {
        sub_144d9dab0(&g_1491cb920);
        return;
    }
    if (*(uint32_u *)&g_1491cad00 == 64) {
        sub_144d9dab0(&g_1491cb920);
        return;
    }
    v2 = *(uint32_u *)&local_27c[512];
    do {
        v3 = *(uint128_t *)&g_1491cad10;
        v4 = *(uint128_t *)&g_1491cad20;
        v5 = *(uint64_u *)&g_1491cad30;
        v6 = *(uint32_u *)&g_1491cad3c;
        v7 = *(uint8_t *)&g_1491cad38;
        *(uint32_u *)&local_2d8[40] = *(uint32_u *)&g_1491cad39;
        *(uint32_u *)&local_2d8[43] = v6;
        sub_144d9dab0(&g_1491cb920);
        if (__builtin_expect(!!(*(uint8_t *)&g_149247f68 != 0), 1)) {
            return;
        }
        if (v2 != 0) {
            v8 = 0;
            do {
                v9 = (struct s_1425726e0_0 *)sub_144f0ebb0(v1, *(uint32_u *)(local_2d8 + (v8 << 2) + 92));
                if (v9 != NULL) {
                    local_298 = v4;
                    local_2a8 = v3;
                    sub_1425726e0(v9, &local_2a8, &local_298, (uint32_t)v5, 0);
                    if (*(uint8_t *)&g_149247f68 != 0) {
                        return;
                    }
                }
                v8 = v8 + 1;
            } while (v2 != v8);
        }
        sub_140004b40(&g_1491cb920);
        if ((v7 & 1) != 0) {
            v10 = *(uint32_u *)&g_1491cad00;
            v11 = *(uint32_u *)&local_2d8[40];
            v12 = *(uint32_u *)&local_2d8[43];
            *(uint32_u *)&g_1491cad00 = v10 + 1;
            v13 = (int64_t)v10 * 48;
            *(uint128_t *)(g_1491ca100 + v13) = v3;
            *(uint128_t *)(g_1491ca110 + v13) = v4;
            *(uint64_u *)(g_1491ca120 + v13) = v5;
            *(uint8_t *)(g_1491ca128 + v13) = v7;
            *(uint32_u *)(g_1491ca129 + v13) = v11;
            *(uint32_u *)(g_1491ca12c + v13) = v12;
        }
        v14 = *(uint32_u *)&g_1491cb910;
        if (v14 == 0) goto continue_b20;
        if (v14 < 2) {
            v15 = (uint32_t)(v14 - 1);
        } else {
            v16 = (void *)&g_1491cad10;
            v17 = 0;
            do {
                v18 = v16 + 48;
                v19 = *(v256_u *)v18;
                v17 = v17 + 1;
                *(v256_u *)(v16 + 16) = *(v256_u *)(v16 + 64);
                *(v256_u *)v16 = v19;
                v15 = (int64_t)*(int32_u *)&g_1491cb910 - 1;
                v16 = v18;
            } while (v17 < v15);
        }
        *(uint32_u *)&g_1491cb910 = v15;
    continue_b20:
        sub_144d9dab0(&g_1491cb920);
        sub_140004b40(&g_1491cb920);
    } while (*(uint32_u *)&g_1491cb910 != 0 && *(uint32_u *)&g_1491cad00 != 64);
    sub_144d9dab0(&g_1491cb920);
    return;
}

void sub_1407ea160(struct s_1407ea160_0 *a1, struct s_1407ea160_1 *a2, struct s_1407ea160_2 *a3, float a4)
{
    uint32_t v1, v5;
    uint128_t v2, v3, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29;
    float v4, v6;
    uint8_t local_a8[64];

    v1 = a2->f0x8_32;
    v2 = (uint128_t)as_u32(a4);
    v3 = v_fmul32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = a3->f0x8_f32;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_32 = v1;
    v5 = a2->f0x8_32;
    v6 = v4 * 0.5f;
    a1->f0x10_64 = a2->f0x0_64;
    a1->f0x18_32 = v5;
    a1->f0xc_f32 = v6 + a2->f0x8_f32;
    a1->f0x1c_f32 = a2->f0x8_f32 - v6;
    a1->f0x260_f32 = a4;
    a1->f0x268_32 = 0;
    v7 = *(uint128_t *)a2;
    v8 = (uint128_t)as_u32(a4 * 0.63661975f);
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = (v9 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v11 = v_ftosi_rtz32x4(v_fadd32x4(v9, v10));
    v12 = v_sitof32x4(v11);
    v13 = v_fmuladd32x4(v12, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v12, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v14 = v_fmul32x4(v13, v13);
    v15 = v_fmuladd32x4(v_fmul32x4(v14, v13), v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v13);
    v16 = v11 & u128(0x100000001, 0x100000001);
    v17 = v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = v_select32x4(v_eq32x4(v16, 0), v15, v17);
    v19 = v_select32x4(v_sub32x4(0, v16), v15, v17);
    v20 = v_select32x4(v_eq32x4(v11 & u128(0x200000002, 0x200000002), 0), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
    v21 = v_select32x4(v_eq32x4(v_sub32x4(v11, v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), v19, v19 ^ u128(0x8000000080000000, 0x8000000080000000));
    v22 = v_shuffle32x4(v_shuffle32x4(0, v20 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v21, 0, 4, 1, 5);
    v23 = (uint32_t)v3;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_shuffle32x4(v_shuffle32x4(0, v21, 4, 1, 2, 3), v20, 0, 4, 1, 5);
    v26 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    v27 = v_fmul32x4(v24, v25);
    v28 = v_fmul32x4(v25, v24 ^ u128(0x8000000080000000, 0x8000000080000000));
    v29 = v_fneg32x4(v26);
    *(uint128_t *)local_a8 = v_fadd32x4(v_fmuladd32x4(v26, v22, v28), v7);
    *(uint128_t *)&local_a8[16] = v_fadd32x4(v7, v_fmuladd32x4(v29, v22, v28));
    *(uint128_t *)&local_a8[32] = v_fadd32x4(v7, v_fmuladd32x4(v29, v22, v27));
    *(uint128_t *)&local_a8[48] = v_fadd32x4(v_fmuladd32x4(v26, v22, v27), v7);
    sub_14521e1e0(a1, local_a8, 4);
    return;
}

int32_t sub_1407ea3e0(struct s_1407ea3e0_0 *a1)
{
    void *v1, *v2, *v7, *v8, *v10, *v11, *v25, *v43, *v143, *v159, *v160, *v175;
    struct s_1407ea3e0_33 *v3, *v13, *v27, *v31, *v32, *v39, *v40, *v47, *v49, *v57, *v141, *v151, *v153,
        *v154, *v155, *v157;
    float v4, v14, v19, v20, v90, v91, v107, v108, v124, v125, v165, v166;
    uint128_t v5, v15, v16, v17, v18, v23, v26, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v92, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v109, v111, v112, v113, v114, v115, v116,
        v117, v118, v119, v120, v121, v122, v126, v128, v129, v130, v131, v132, v133, v134, v135, v136,
        v137, v140, v168, v172, v174, v176, v177, v178, v179, v181, v182, v183, v184, v185, v186, v187,
        v188, v189, v190;
    uint8_t v6;
    uint32_t v9, v29, v30, v33, v34, v35, v36, v46, v50, v51, v54, v55, v58, v74, v89, v106, v123, v138,
        v139, v147, v148, v149, v150, v152, v158, v161, v163, v164, v167, v171;
    uint64_t v12, v24, v28, v44, v48, v52, v53, v93, v110, v127, v142, v145, v146, v156, v170;
    int32_t v21, v22, v41, v144, v169, v173;
    bool v37;
    struct s_1407ea3e0_34 *v38;
    struct s_1407ea3e0_35 *v42;
    uint16_t v45, v180;
    struct s_1407ea3e0_36 *v56;
    int64_t v59;
    struct s_1407ea3e0_37 *v60;
    struct s_1407ea3e0_39 *v162;
    uint8_t local_15ba8[64];
    uint64_t local_15b58;
    uint8_t local_15b50[40];
    uint8_t local_15b28[32];
    uint128_t local_15b08;
    uint128_t local_15af8;
    uint128_t local_15ae8;
    uint128_t local_15ad8;
    uint128_t local_15ac8;
    uint128_t local_15ab8;
    uint128_t local_15aa8;
    uint128_t local_15a98;
    uint128_t local_15a88;
    uint128_t local_15a78;
    uint128_t local_15a68;
    uint128_t local_15a58;
    uint128_t local_15a48;
    uint128_t local_15a38;
    uint128_t local_15a28;
    uint128_t local_15a18;
    uint128_t local_15a08;
    uint8_t local_159f8[64];

    __chkstk();
    v1 = (void *)a1->f0x8_64;
    *(uint32_u *)((uint64_t)v1 + 0x16808c) = 0;
    v2 = (void *)((uint64_t)v1 + 0x1da6f0);
    v3 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
    v4 = v3->f0x1a4_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.25f), u128(0x3e8000003e800000, 0x3e8000003e800000), insert128(0x40ff0000, as_u32(f32_min_x86(7.96875f, v4)), 0, 32));
    v3->f0x1a4_32 = v5;
    v6 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v3->f0xd0_64 & u128(0x40000800000, 0x40000800000), u128(0x40000800000, 0x40000800000))));
    sub_1407e9eb0(v1, v6 & 1, v6 >> 1, v5);
    v7 = (void *)((uint64_t)v1 + 0x1da720);
    v8 = (void *)((uint64_t)v1 + 0x1da710);
    sub_141643d70(a1, v2, v8, v7);
    v9 = *(uint32_u *)((uint64_t)v1 + 0x1da6f8);
    v10 = (void *)((uint64_t)v1 + 0x1da730);
    v11 = (void *)((uint64_t)v1 + 0x1da738);
    *(uint32_u *)v11 = v9;
    v12 = *(uint64_u *)v2;
    *(uint64_u *)v10 = v12;
    *(uint32_u *)((uint64_t)v1 + 0x1da704) = v9;
    *(uint64_u *)((uint64_t)v1 + 0x1da6fc) = v_add16x8((uint128_t)v12, 0x3cffc4003cffc4);
    v13 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
    v14 = v13->f0x17c_f32;
    if (v14 > 0.0f) {
        v15 = *(uint128_t *)((void *)v13 + 368);
        v16 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
        v17 = v_fsub32x4(v15, v16);
        v18 = v_fadd32x4(v15, v16);
        v19 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
        v20 = as_f32((uint32_t)v_shuffle64x2(v18, v18, 1, 2));
        v21 = f32_to_i32_trunc(f32_round_ceil(v19));
        v22 = f32_to_i32_trunc(f32_round_ceil(v20));
        *(uint16_u *)v11 = v21;
        v23 = v_ftosi_rtz32x4(v_fround_rup32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5)));
        v24 = v_truncsats32to16x4(v23);
        *(uint64_u *)v10 = v24;
        v25 = (void *)((uint64_t)v1 + 0x1da73a);
        *(uint16_u *)v25 = v22;
        if (as_f32((uint32_t)v_sitof32x4(v23)) > as_f32((uint32_t)v17)) {
            *(uint16_u *)v10 = (uint32_t)v23 - 1;
        }
        if ((float)(int32_t)(int16_t)(uint16_t)(v24 >> 32) > as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3))) {
            *(uint16_u *)((uint64_t)v1 + 0x1da734) = (uint16_t)(v24 >> 32) - 1;
        }
        if ((float)(int32_t)(int16_t)v21 > v19) {
            *(uint16_u *)v11 = v21 - 1;
        }
        if (as_f32((uint32_t)v18) > (float)(int32_t)(int16_t)(uint16_t)(v24 >> 16)) {
            *(uint16_u *)((uint64_t)v1 + 0x1da732) = (uint16_t)(v24 >> 16) + 1;
        }
        if (as_f32((uint32_t)v_shuffle32x4(v18, v18, 1, 1, 3, 3)) > (float)(int32_t)(int16_t)(uint16_t)(v24 >> 48)) {
            *(uint16_u *)((uint64_t)v1 + 0x1da736) = (uint16_t)(v24 >> 48) + 1;
        }
        if (v20 > (float)(int32_t)(int16_t)v22) {
            *(uint16_u *)v25 = v22 + 1;
        }
    }
    if (v13->f0x19c_8 == 1) {
        *(uint32_u *)v11 = v13->f0x198_32;
        *(uint64_u *)v10 = v13->f0x190_64;
        v13 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
    }
    if ((v13->f0xd1_8 & 3) == 0) {
        v26 = *(uint128_t *)&v13->f0x120_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v8, v26)) & 7) != 0) {
            v13->f0x18_32 = 23;
            return 0;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v26, *(uint128_u *)v7)) & 7) != 0) {
            v13->f0x18_32 = 23;
            return 0;
        }
    }
    sub_143a73c80(*(uint64_u *)&g_14924f9a0);
    sub_1452f0710(*(uint64_u *)&g_14924f9a0, a1->f0x8_64);
    v27 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
    if ((v27->f0xd5_8 & 2) != 0) {
        sub_1453e3d20(*(uint64_u *)(a1->f0x8_64 + 0x1ca040), v27->f0x1a4_f32 + -0.25f);
        v28 = a1->f0x0_64 + 212;
        *(uint32_u *)v28 = *(uint32_u *)v28 | 0x1000000;
        v27 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
    }
    v29 = v27->f0x28_32;
    v30 = v27->f0xd0_32;
    *(uint128_t *)&v27->f0x120_64 = *(uint128_t *)((void *)v27 + 256);
    v31 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
    *(uint128_t *)&v31->f0x130_64 = *(uint128_t *)((void *)v31 + 272);
    *(uint128_t *)((uint64_t)v1 + 0x1dc760) = *(uint128_t *)(a1->f0x0_64 + 288);
    *(uint128_t *)((uint64_t)v1 + 0x1dc770) = *(uint128_t *)(a1->f0x0_64 + 304);
    v32 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
    local_15a48 = v32->f0x120_64;
    v33 = (uint32_t)sub_145104670(&local_15a48);
    if ((v30 & 0x300) != 0) {
        v34 = 0xffffffff;
    } else {
        local_15a58 = v32->f0x130_64;
        v34 = (uint32_t)sub_145104670(&local_15a58);
    }
    if ((v32->f0xd3_8 & 4) == 0) {
        v35 = v33;
    } else {
        v36 = v32->f0x55b4_32;
        v37 = v36 != -1;
        v34 = v37 ? v36 : v34;
        v35 = v37 ? v36 : v33;
    }
    v38 = (struct s_1407ea3e0_34 *)sub_144f0eb80(v35, v29);
    *(ptr_u *)local_15b50 = v38;
    if (v38 == NULL) {
        v39 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
        v39->f0x18_32 = 6;
        v39->f0xe4_32 = 0;
        return 0;
    }
    v40 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
    if ((v38->f0x10_8 & 4) != 0) {
        v41 = v40->f0x65d4_32;
        if (v41 >= 1) {
            v42 = *(ptr_u *)&g_14924f9a0;
            v43 = (void *)a1->f0x8_64;
            v44 = 0;
            do {
                v45 = *(uint16_u *)((void *)v40 + (v44 << 1) + 0x6554);
                if (v45 <= 2047) {
                    *(uint8_t *)((int64_t)*(int32_u *)((uint64_t)v43 + 0x1da6dc) * 56 + ((uint64_t)v45 * 1696 + v42->f0x20_64) + 1344) = 0;
                }
                v44 = v44 + 1;
            } while ((uint64_t)v41 != v44);
        }
    }
    v46 = (uint32_t)sub_14005c4d0(a1, local_15b50, (void *)v40 + 288, 1);
    if (v46 != 0) {
        v47 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
        v47->f0xe4_32 = 0;
        v47->f0x18_32 = v46;
        return 0;
    }
    v48 = sub_144f0eb80(v34, v29);
    local_15b58 = v48;
    v49 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
    v50 = v49->f0xd0_32;
    if ((v50 & 0x300) == 0) {
        if (((uint8_t)((v50 >> 20) & 1) | (v48 != 0)) == 0) {
            v49->f0x18_32 = 7;
            v49->f0xe4_32 = 0;
            return 0;
        }
        if (v48 == 0) {
            v51 = v50;
        } else {
            v52 = sub_142072630(v49, a1->f0x8_64, &local_15b58, (void *)v49 + 304);
            v49 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
            if ((uint32_t)v52 != 0) {
                v49->f0xe4_32 = 0;
                v49->f0x18_32 = v52;
                return 0;
            }
            v51 = v49->f0xd0_32;
        }
    } else {
        v51 = v50;
    }
    if (!((v51 >> 16) & 1)) {
        if (v49->f0x238_f32 > 0.0f) {
            sub_140d28d40(a1, (void *)v49 + 0x55c0);
            v49 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
            v51 = v49->f0xd0_32;
        }
    }
    if (!((v51 >> 26) & 1)) {
        local_15a68 = v49->f0x120_64;
        v35 = (uint32_t)sub_145104670(&local_15a68);
    }
    if (v35 != -1) {
        v53 = sub_144f0eb80(v35, v29);
        *(uint64_u *)local_15b50 = v53;
        v49 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
        if (v53 == 0) {
            v49->f0x18_32 = 6;
            v49->f0xe4_32 = 0;
            return 0;
        }
        v54 = v49->f0xd0_32;
        if ((v54 >> 16) & 1) {
            v55 = v54;
        } else if (!(v49->f0x23c_f32 > 0.0f)) {
            v55 = v54;
        } else {
            sub_1400bffd0(a1, (void *)v49 + 0x55c0);
            v49 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
            v55 = v49->f0xd0_32;
        }
        if (!((v55 >> 26) & 1)) {
            local_15a78 = v49->f0x130_64;
            v34 = (uint32_t)sub_145104670(&local_15a78);
        }
        if (v34 != -1) {
            v56 = (struct s_1407ea3e0_36 *)sub_144f0eb80(v34, v29);
            local_15b58 = (uint64_t)v56;
            v57 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
            v58 = v57->f0xd0_32;
            if (!((v58 >> 8) & 1)) {
                if ((((v58 & 0x100200) != 0) | (v56 != NULL)) == 0) {
                    v57->f0x18_32 = 7;
                    v57->f0xe4_32 = 0;
                    return 0;
                }
            }
            if (__builtin_expect(!!(((v56 != NULL) | !((v58 >> 20) & 1)) == 0), 1)) {
                if (__builtin_expect(!!(*(uint8_t *)&g_1491cb960 == 1), 1)) {
                    v57->f0x18_32 = 22;
                    return 0;
                }
                local_15a08 = *(uint128_t *)&v57->f0x130_64;
                v56 = (struct s_1407ea3e0_36 *)sub_143a81300(&local_15a08, v29);
                v57 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                if (v56 == NULL) {
                    v59 = v29;
                    v56 = NULL;
                } else {
                    v60 = (struct s_1407ea3e0_37 *)v56->f0xa0_64;
                    v61 = *(uint128_t *)&v57->f0x130_64;
                    v62 = *(uint128_t *)v60;
                    v63 = *(uint128_t *)((void *)v60 + 16);
                    v64 = v_fmul32x4(v_fadd32x4(v62, v63), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v65 = v60->f0x4_32;
                    v66 = v57->f0x138_32;
                    *(uint128_t *)&local_15b50[8] = v64;
                    v67 = v_shuffle32x4(v_shuffle32x4(v62, v66, 0, 1, 4, 3), v62, 0, 1, 2, 4);
                    v68 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v63, v_shuffle32x4(v65, v65, 0, 0, 0, 0), 0, 4, 1, 5), v66, 0, 1, 4, 3), v63, 0, 1, 2, 4);
                    v69 = v_shuffle32x4(v_shuffle32x4(v63, v66, 0, 1, 4, 3), v63, 0, 1, 2, 4);
                    v70 = v_fsub32x4(v68, v67);
                    v71 = v_shuffle32x4(v_shuffle32x4(v62, (uint128_t)v60->f0x14_32, 0, 4, 2, 3), v66, 0, 1, 4, 3);
                    v72 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                    v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > 0.0f)) {
                        v74 = 0;
                    } else {
                        *(uint128_t *)local_15b28 = v70;
                        local_15a98 = v61;
                        local_15a88 = v67;
                        v74 = (uint32_t)sub_144e9cad0(&local_15a88, local_15b28, &local_15a98);
                        v64 = *(uint128_t *)&local_15b50[8];
                    }
                    v75 = v_shuffle32x4(v71, v62, 0, 1, 2, 4);
                    *(uint128_t *)&local_15b28[16] = v67;
                    v76 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v74, (uint128_t)v74, 0, 0, 0, 0), v70, v67);
                    *(uint128_t *)&local_15b50[24] = v75;
                    v77 = v_fsub32x4(v64, v76);
                    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                    v81 = rsqrtps(v80);
                    v82 = v_fadd32x4(v76, v_fcmp_olt32x4(0, v80) & v_fmul32x4(v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v77), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81)));
                    v83 = v_fsub32x4(v69, v68);
                    *(uint128_t *)local_159f8 = v82;
                    v84 = v_fsub32x4(v82, v61);
                    v85 = v_shuffle32x4(v_fmul32x4(v84, v84), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                    if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7))) > 0.0f)), 0)) {
                        v89 = 0;
                    } else {
                        *(uint128_t *)local_15b28 = v83;
                        local_15ab8 = v61;
                        local_15aa8 = v68;
                        v89 = (uint32_t)sub_144e9cad0(&local_15aa8, local_15b28, &local_15ab8);
                        v64 = *(uint128_t *)&local_15b50[8];
                        v75 = *(uint128_t *)&local_15b50[24];
                    }
                    v90 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7)));
                    v91 = f32_min_x86(v90, 3.4028235e38f);
                    v92 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v89, (uint128_t)v89, 0, 0, 0, 0), v83, v68);
                    v93 = -(int32_t)!(3.4028235e38f > v90);
                    v94 = v_fsub32x4(v64, v92);
                    v95 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                    v98 = rsqrtps(v97);
                    v99 = v_fadd32x4(v92, v_fcmp_olt32x4(0, v97) & v_fmul32x4(v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v94), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98)));
                    v100 = v_fsub32x4(v75, v69);
                    *(uint128_t *)&local_159f8[16] = v99;
                    v101 = v_fsub32x4(v99, v61);
                    v102 = v_shuffle32x4(v_fmul32x4(v101, v101), 0, 0, 1, 2, 7);
                    v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                    v104 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                    v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7))) > 0.0f)) {
                        v106 = 0;
                    } else {
                        *(uint128_t *)local_15b28 = v100;
                        local_15ad8 = v61;
                        local_15ac8 = v69;
                        v106 = (uint32_t)sub_144e9cad0(&local_15ac8, local_15b28, &local_15ad8);
                        v64 = *(uint128_t *)&local_15b50[8];
                        v75 = *(uint128_t *)&local_15b50[24];
                    }
                    v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)));
                    v108 = f32_min_x86(v107, v91);
                    v109 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v106, (uint128_t)v106, 0, 0, 0, 0), v100, v69);
                    v110 = v91 > v107 ? 1 : v93;
                    v111 = v_fsub32x4(v64, v109);
                    v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
                    v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = rsqrtps(v114);
                    v116 = v_fadd32x4(v109, v_fcmp_olt32x4(0, v114) & v_fmul32x4(v_fmul32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v111), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115)));
                    *(uint128_t *)&local_159f8[32] = v116;
                    v117 = v_fsub32x4(v116, v61);
                    v118 = v_shuffle32x4(v_fmul32x4(v117, v117), 0, 0, 1, 2, 7);
                    v119 = v_fadd32x4(v_shuffle32x4(v118, v118, 0, 2, 4, 6), v_shuffle32x4(v118, v118, 1, 3, 5, 7));
                    v120 = v_fsub32x4(*(uint128_t *)&local_15b28[16], v75);
                    v121 = v_shuffle32x4(v_fmul32x4(v120, v120), 0, 0, 1, 2, 7);
                    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7))) > 0.0f)) {
                        v123 = 0;
                    } else {
                        *(uint128_t *)local_15b28 = v120;
                        local_15af8 = v61;
                        local_15ae8 = v75;
                        v123 = (uint32_t)sub_144e9cad0(&local_15ae8, local_15b28, &local_15af8);
                        v75 = *(uint128_t *)&local_15b50[24];
                        v64 = *(uint128_t *)&local_15b50[8];
                    }
                    v124 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7)));
                    v125 = f32_min_x86(v124, v108);
                    v126 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v123, (uint128_t)v123, 0, 0, 0, 0), v120, v75);
                    v127 = v108 > v124 ? 2 : v110;
                    v128 = v_fsub32x4(v64, v126);
                    v129 = v_shuffle32x4(v_fmul32x4(v128, v128), 0, 0, 1, 2, 7);
                    v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
                    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                    v132 = rsqrtps(v131);
                    v133 = v_fadd32x4(v126, v_fcmp_olt32x4(0, v131) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v_fmul32x4(v128, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd))));
                    *(uint128_t *)&local_159f8[48] = v133;
                    v134 = v_fsub32x4(v133, v61);
                    v135 = v_shuffle32x4(v_fmul32x4(v134, v134), 0, 0, 1, 2, 7);
                    v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                    if (__builtin_expect(!!(*(int32_u *)&g_1492496ac > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                        sub_1455db8cc(&g_1492496ac);
                        if (*(uint32_u *)&g_1492496ac == -1) {
                            *(uint32_u *)&g_1492496a8 = 0x43000000;
                            sub_1455db934(&g_1492496ac);
                        }
                    }
                    v137 = *(uint32_u *)&g_1492496a8;
                    v138 = ((uint64_t)!((*(uint32_u *)(a1->f0x0_64 + 208) >> 16) & 1) << 1) + 16;
                    local_15a18 = *(uint128_t *)(local_15ba8 + ((v125 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7))) ? 3 : v127) << 4) + 432);
                    *(uint128_u *)&local_15ba8[48] = 0;
                    v139 = (uint32_t)sub_143a81410(v29, &local_15a18, &local_15b08, v137, v138, 0, __unset(stack_38), __unset(stack_40), &g_149247f68, 0);
                    if (__builtin_expect(!!((uint8_t)sub_145053980(a1->f0x0_64) != 0), 1)) {
                        return 0;
                    }
                    if (v139 == 0) {
                        v56 = NULL;
                    } else {
                        v140 = local_15b08;
                        local_15b58 = (uint64_t)v56;
                        *(uint128_t *)(a1->f0x0_64 + 304) = v140;
                        v141 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                        if ((v141->f0xd2_8 & 1) == 0) {
                            sub_1400bffd0(a1, (void *)v141 + 0x55c0);
                            v141 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                        }
                        v141->f0x1a0_32 = 0x44fa0000;
                        v141->f0x6550_8 = v141->f0x6550_8 | 0x20;
                        v142 = a1->f0x0_64 + 0x6550;
                        *(uint32_u *)v142 = *(uint32_u *)v142 & 0xfffffffe;
                    }
                    v57 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                    v59 = v139;
                }
            } else {
                v59 = v29;
            }
            v143 = (void *)((uint64_t)v1 + 0x1df0cd);
            *(uint8_t *)v143 = 0;
            v144 = v57->f0xa80_32;
            if (v144 >= 1) {
                v145 = ((int64_t)v144 << 5) + ((int64_t)v144 << 6);
                v146 = 0;
                do {
                    if ((*(uint8_t *)((void *)v57 + v146 + 2770) & 0xf) != 0) {
                        *(uint8_t *)v143 = 1;
                    }
                    v146 = v146 + 96;
                } while (v145 != v146);
            }
            v147 = a1->f0x2110_32;
            v148 = v57->f0xd0_32;
            v149 = ((uint64_t)v59 & 0xffffffffffffff00) | 1;
            if (v56 == NULL && (v148 & 0x300) == 0) {
                return v149;
            }
            if ((v148 >> 16) & 1) {
                a1->f0x2110_32 = 0;
            }
            *(uint64_u *)(a1->f0x8_64 + 0x1c8210) = 0x3f0000003f000000;
            v150 = (uint32_t)sub_143a81a70(a1, v53, v56);
            if (v150 == 0) {
                a1->f0x2110_32 = v147;
                return 0;
            }
            if (__builtin_expect(!!(v150 != 2), 1)) {
                sub_145368970(a1);
                sub_145368970(a1);
                v151 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                v152 = ((v151->f0xdc_32 >> 14) & 0x10) + 16;
                local_15a28 = *(uint128_t *)&v151->f0x130_64;
                local_15a38 = *(uint128_t *)&v151->f0x120_64;
                if ((uint8_t)sub_14149b460(a1, &local_15a38, &local_15a28, v152) == 0) {
                    a1->f0x2110_32 = v147;
                    return 0;
                }
                v153 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                if ((int32_t)v153->f0xe4_32 <= 1) {
                    v153->f0xe4_32 = 0;
                    v153->f0x18_32 = 20;
                    return 0;
                }
                sub_142072750(a1);
                v154 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                if ((v154->f0xd2_8 & 0x20) != 0) {
                    sub_1409ee2f0(a1);
                    v154 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                }
                if (v154->f0x24c_f32 > 0.0f) {
                    sub_140d38e00(a1);
                    v154 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                }
                if ((v154->f0xd8_8 & 0x10) != 0) {
                    sub_1455c3c00(local_159f8, a1->f0x8_64);
                    if (__builtin_expect(!!((uint8_t)sub_1400607c0(local_159f8, a1->f0x0_64) == 0), 1)) {
                        a1->f0x2110_32 = v147;
                        return 0;
                    }
                    v155 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                    if ((v155->f0xd3_8 & 8) != 0) {
                        v156 = ((int64_t)(int32_t)v155->f0xe4_32 << 5) + (uint64_t)v155 + 0x65d0;
                        *(uint64_u *)v156 = v_fmin_x86_32x4((uint128_t)*(uint64_u *)v156, u128(0x3e8000003e800000, 0x3e8000003e800000));
                    }
                }
                sub_143a86b20(a1);
                v157 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                v158 = v157->f0xe4_32;
                if ((int32_t)v158 < 1) {
                    a1->f0x2110_32 = v147;
                    return v149;
                }
                v159 = (void *)v157 + ((uint64_t)(v158 - 1) << 3);
                v160 = v159 + 1648;
                v161 = *(uint32_u *)v160 & 0xffffff98;
                *(uint32_u *)v160 = v161;
                v162 = *(ptr_u *)((uint64_t)v1 + 0x1df0a0);
                if (v162 != NULL) {
                    v163 = (v162->f0x18_32 >> 20) & 0xf;
                    if (v163 == 4) {
                        v164 = 0x8004;
                    } else {
                        if (v163 != 5) goto L_b116;
                        v164 = 0x8002;
                    }
                    *(uint32_u *)v160 = v161 | v164;
                    v165 = (float)(int32_t)(uint32_t)v162->f0x1c_8 * 0.024639944f;
                    v166 = v165 + 3.1415927f;
                    *(uint8_t *)(v159 + 1652) = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v166 <= 3.1415927f), 0, 32), insert128(__clobbered_xmm2, as_u32(v166), 0, 32), insert128(__clobbered_xmm2, as_u32(v165 + -3.1415927f), 0, 32))), 40.584507f, 127.5f));
                    *(uint8_t *)(v159 + 1653) = (uint8_t)(v162->f0x18_32 >> 3) & 0x3f;
                }
            L_b116:
                if (v158 < 3) {
                    v167 = v158;
                } else {
                    v168 = v_fsub32x4(*(uint128_t *)((void *)v157 + 624), *(uint128_u *)((void *)v157 + 608));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v168, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v168))) & 7) == 0) {
                        sub_145eb5a70(v157, 0);
                        v157 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                        v169 = v157->f0xe4_32;
                        if (v169 <= 2) {
                            v167 = v169;
                            goto L_b122;
                        }
                        v170 = (uint32_t)v169;
                    } else {
                        v170 = v158;
                    }
                    do {
                        v171 = (uint32_t)v170 - 2;
                        v172 = v_fsub32x4(*(uint128_t *)((void *)v157 + ((uint64_t)(uint32_t)(v170 - 1) << 4) + 608), *(uint128_u *)((void *)v157 + ((uint64_t)v171 << 4) + 608));
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v172, u128(0xb8d1b717b8d1b717, 0xb8d1b717b8d1b717)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x38d1b71738d1b717, 0x38d1b71738d1b717), v172))) & 7) != 0) {
                            a1->f0x2110_32 = v147;
                            return v149;
                        }
                        sub_145eb5a70(v157, v171);
                        v157 = (struct s_1407ea3e0_33 *)a1->f0x0_64;
                        v173 = v157->f0xe4_32;
                        v170 = (uint32_t)v173;
                    } while (v173 > 2);
                    v167 = v173;
                }
            L_b122:
                if (v167 != 2) {
                    a1->f0x2110_32 = v147;
                    return v149;
                }
                v174 = *(uint128_t *)((void *)v157 + 608);
                v175 = (void *)v157 + 624;
                v176 = *(uint128_t *)v175;
                v177 = v_fadd32x4(v174, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a));
                v178 = v_fadd32x4(v174, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a));
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v177, v176) & v_fcmp_ole32x4(v176, v178)) & 7) != 0) {
                    a1->f0x2110_32 = v147;
                    return v149;
                }
                v179 = *(uint128_t *)&v157->f0x120_64;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v177, v179) & v_fcmp_ole32x4(v179, v178)) & 7) != 0) {
                    a1->f0x2110_32 = v147;
                    return v149;
                }
                v180 = v157->f0xd0_32;
                if (((uint8_t)v180 & 1) != 0) {
                    v181 = v_fsub32x4(*(uint128_t *)&v157->f0x130_64, v179);
                    v182 = v_shuffle32x4(v_fmul32x4(v181, v181), 0, 0, 1, 2, 7);
                    v183 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                    v184 = v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7));
                    v185 = rsqrtps(v184);
                    *(uint128_t *)v175 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v184), v_fmul32x4(v_fmul32x4(v181, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v185, v185), v184), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v185, v185)), u128(0x3dcccccd00000000, 0x3dcccccd)), v179);
                } else {
                    if (!((v180 >> 9) & 1)) {
                        if (!((v180 >> 8) & 1)) {
                            *(uint128_t *)v175 = *(uint128_t *)&v157->f0x130_64;
                            a1->f0x2110_32 = v147;
                            return v149;
                        }
                        v186 = v_fsub32x4(v179, *(uint128_u *)&v157->f0x130_64);
                        v187 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                        v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                        v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v189) > 1e-6f) {
                            v190 = rsqrtps(v189);
                            *(uint128_t *)v175 = v_fadd32x4(v_fcmp_olt32x4(0, v189) & v_fmul32x4(v_fmul32x4(v186, u128(0x3e8000003e800000, 0x3e8000003e800000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190)), v179);
                            a1->f0x2110_32 = v147;
                            return v149;
                        }
                    }
                    *(uint128_t *)v175 = v_fmuladd32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), *(uint128_u *)((void *)v157 + 496), v179);
                }
            } else {
                sub_143a86b20(a1);
            }
            a1->f0x2110_32 = v147;
            return v149;
        }
    }
    v49->f0x18_32 = 4;
    v49->f0xe4_32 = 0;
    return 0;
}
