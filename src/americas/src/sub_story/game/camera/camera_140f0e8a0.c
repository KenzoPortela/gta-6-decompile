#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f0e8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_140e146d0.h"
#include "americas/src/sub_story/game/task/ai_140ed5ec0.h"
#include "americas/src/sub_story/game/script/script_140fee590.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"

int32_t sub_140f0e8a0(struct s_140f0e8a0_0 *a1, struct s_140f0e8a0_1 *a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v75, *v86, *v87, *v88;
    uint128_t v2, v22, v23, v24, v25, v27, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v69, v70, v80;
    float v4, v8, v21, v26, v28, v30, v32, v33, v81, v82, v83, v84;
    struct s_140f0e8a0_32 *v5;
    int8_t v6, v7, v17;
    uint32_t v9, v19, v68, v85, v92;
    uint64_t v10, v18, v20, v29, v71, v73, v79, v89, v90, v91, v93;
    v256_t v11, v12, v13, v14, v15, v16;
    int64_t v31;
    uint16_t v72;
    struct s_140f0e8a0_37 *v74, *v76;
    struct s_140f0e8a0_34 *v77;
    struct s_140f0e8a0_35 *v78;
    uint32_t local_f58;
    uint32_t local_f54;
    uint64_t local_f50;
    uint8_t local_f48[37];
    uint8_t local_f18[48];
    uint8_t local_ed8[48];
    uint128_t local_ea8;
    uint128_t local_e98;
    uint8_t local_e88[1296];
    uint8_t local_978[17];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    v1 = (void *)a1 + 464;
    v2 = *(uint128_t *)v1;
    v3 = (void *)a5;
    local_f50 = (uint64_t)a4;
    *(uint128_t *)a4 = v2;
    v4 = a1->f0x204_f32;
    *(float_u *)v3 = v4;
    v5 = (struct s_140f0e8a0_32 *)a1->f0x10_64;
    sub_140f0f560(v5->f0x48_8, &local_e98, (void *)a1 + 448);
    v6 = a2->f0x51_8;
    v7 = (a1->f0x21c_8 & 4) >> 2;
    local_ea8 = local_e98;
    sub_140f0f600(v5, local_ed8, v6, &local_ea8, v7);
    v8 = a1->f0x1f0_f32;
    *(uint8_t *)&local_978[16] = 5;
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_144f63ee0(local_e88);
    if (*(uint8_t *)(*(uint64_u *)local_e88 + 30) != 3) {
        memcpy(local_958, local_e88, 1296);
    } else {
        *(v256_u *)local_958 = *(v256_u *)local_e88;
        v9 = *(uint32_u *)&local_e88[36];
        *(uint64_u *)&local_958[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_958[32] = v9;
            }
            memcpy(local_930, &local_e88[40], v10);
            *(uint32_u *)&local_958[36] = v9;
        }
        v11 = *(v256_u *)&local_e88[1096];
        v12 = *(v256_u *)&local_e88[1128];
        v13 = *(v256_u *)&local_e88[1064];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e88[1141];
        *(v256_u *)&local_930[1088] = v12;
        *(v256_u *)&local_930[1056] = v11;
        v14 = *(v256_u *)&local_e88[1184];
        v15 = *(v256_u *)&local_e88[1216];
        *(v256_u *)&local_930[1024] = v13;
        *(v256_u *)local_4b8 = v14;
        *(v256_u *)&local_4b8[32] = v15;
        v16 = *(v256_u *)&local_e88[1264];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e88[1248];
        *(v256_u *)&local_4b8[80] = v16;
    }
    *(uint64_u *)&local_e88[16] = 0;
    *(ptr_u *)local_958 = local_4b8;
    *(ptr_u *)local_978 = (void *)&g_1466e19b0;
    *(uint32_u *)&local_e88[44] = 0;
    *(uint8_t *)&local_e88[48] = 0;
    *(uint64_u *)&local_e88[36] = 0x41200000;
    *(uint64_u *)&local_e88[64] = 0;
    *(uint64_u *)&local_e88[80] = 0;
    sub_1453e9f50();
    sub_1453e9f50();
    *(uint128_t *)&local_e88[112] = *(uint128_t *)&g_1498c13b0;
    *(ptr_u *)local_e88 = (void *)&g_1466e19c8;
    *(uint16_u *)&local_e88[144] = 0;
    *(uint128_t *)&local_e88[96] = *(uint128_t *)(a2->f0x20_64 + 16);
    *(float_u *)&local_e88[128] = a3;
    *(uint64_u *)&local_e88[72] = sub_140f0f390(a1);
    v17 = a2->f0x50_8 << 2;
    *(uint8_t *)&local_e88[88] = (uint8_t)sub_140f0f500(a1) | v17;
    *(uint64_u *)&local_e88[56] = a2->f0x18_64;
    *(uint64_u *)&local_e88[8] = a2->f0x8_64;
    v18 = a2->f0x0_64;
    *(ptr_u *)local_f48 = local_f18;
    *(uint128_u *)&local_f48[8] = 0;
    *(uint64_u *)&local_f48[24] = 0x1ffffffff;
    *(uint32_u *)&local_f48[32] = 0;
    *(uint8_t *)&local_f48[36] = 0;
    *(v256_u *)&local_f18[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_f18 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f18[32] = 0xffffffff00000000;
    *(uint16_u *)&local_f18[40] = 0xffff;
    *(uint64_u *)&local_e88[24] = v18;
    *(uint32_u *)&local_e88[32] = 1;
    v19 = *(uint32_u *)(a1->f0x10_64 + 32);
    local_f54 = v19;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v21 = v8 - v4;
        v22 = *(uint32_u *)&local_ed8[12];
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = *(uint128_t *)local_ed8;
        v25 = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v26 = as_f32((uint32_t)((uint128_t)as_u32(v21) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v27 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_ed8[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v23, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = v4;
        v29 = 0;
        v20 = 0;
        v30 = f32_max_x86(v26, v21);
        for (;;) {
            if (__builtin_expect(!!((a1->f0x21c_8 & 4) != 0), 0)) {
                v31 = local_f54;
                local_f58 = as_u32(v28);
                v32 = (float)(int32_t)(v29 + 1) * (1.0f / (float)v31);
                if (__builtin_expect(!!(!(v32 > 0.0f)), 0)) {
                    v33 = 1.0f;
                } else if (!(1.0f > v32)) {
                    v33 = 0.0f;
                } else {
                    v33 = as_f32((uint32_t)as_u128(cosf(v32 * 1.5707964f)));
                }
                v34 = *(uint128_t *)&local_ed8[16];
                v35 = (uint128_t)as_u32(f32_fma(-2.0f, v33, 2.0f));
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v38 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37);
                v39 = rsqrtps(v38);
                v40 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v38);
                v41 = v_fmul32x4(v34, v34);
                v42 = v_fmuladd32x4(v_fmul32x4(v41, v41), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v43 = v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v42), v40, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v40, v42));
                v44 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v43), v43, v_fadd32x4(v43, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v43), v36);
                v45 = v_fmul32x4(v44, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v46 = v_ftosi_rtz32x4(v_fadd32x4(v45, (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v47 = v_sitof32x4(v46);
                v48 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v47, v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v44));
                v49 = v_fmul32x4(v48, v48);
                v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v51 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
                v52 = v46 & u128(0x100000001, 0x100000001);
                v53 = v_select32x4(v_eq32x4(v52, 0), v51, v50);
                v54 = v_select32x4(v_sub32x4(0, v52), v51, v50);
                v55 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = rsqrtps(v57);
                v59 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v57), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v24, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58)), v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v46, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v24);
                v60 = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
                v28 = as_f32(local_f58);
            } else {
                v59 = v24;
                v60 = v23;
            }
            v61 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
            v62 = v_fneg32x4(v_shuffle32x4(v59, v59, 2, 0, 5, 7));
            v63 = v_fmuladd32x4(v62, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v61, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
            v64 = v_fadd32x4(v63, v63);
            v65 = *(uint128_t *)(a2->f0x20_64 + 16);
            v25 = v_fadd32x4(v_fmuladd32x4(v64, v60, v25), v_fmuladd32x4(v62, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v61)));
            v66 = a1->f0x204_32;
            *(uint128_t *)&local_ed8[32] = v65;
            v67 = v_shuffle32x4(v_fmuladd32x4(v25, v_shuffle32x4(v66, v66, 0, 0, 0, 0), v65), *(uint128_u *)&local_ed8[32], 0, 1, 2, 7);
            v68 = *(uint32_u *)&local_f48[32];
            *(ptr_u *)&local_4b8[376] = local_f48;
            v69 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v27, v27), v67));
            v70 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v69));
            *(uint128_t *)&local_e88[112] = v_shuffle32x4(v_shuffle32x4(v67, v_fmuladd32x4(v_fneg32x4(v69), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v67), 0, 1, 2, 7);
            if (v68 == 3) {
                sub_144e710b0(local_f48);
            }
            v71 = *(uint64_u *)local_f48;
            if (__builtin_expect(!!(v71 == 0), 0)) {
                sub_144ec6720();
                v72 = *(uint16_u *)&local_f48[28];
                v73 = (uint32_t)v72 << 6;
                v74 = (struct s_140f0e8a0_37 *)sub_144f97130(v73);
                if (__builtin_expect(!!(v72 != 0 && v74 != NULL), 1)) {
                    v75 = (void *)v74 + v73;
                    v76 = v74;
                    do {
                        *(v256_u *)((void *)v76 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v76 = v256(0, 0, 0, 0);
                        v76->f0x20_64 = 0xffffffff00000000;
                        v76->f0x28_16 = 0xffff;
                        v76 = (void *)v76 + 64;
                    } while (v76 != v75);
                }
                *(ptr_u *)local_f48 = v74;
                sub_144ec6670();
                *(uint8_t *)&local_f48[36] = 1;
                v71 = *(uint64_u *)local_f48;
            }
            sub_144f65500(*(uint64_u *)local_958, v71, *(uint16_u *)&local_f48[28], 0);
            v77 = *(ptr_u *)local_958;
            v77->f0x10_64 = (uint64_t)local_f48;
            *(uint32_u *)&local_328[568] = 256;
            v77->f0x1f_8 = (v77->f0x1f_8 & 0xfc) | 2;
            v78 = *(ptr_u *)local_958;
            v78->f0x8_64 = sub_1452b3730(256);
            v79 = sub_140fef080(local_978, local_e88);
            if (*(uint64_u *)&local_4b8[376] != (uint64_t)local_f48 || *(uint16_u *)&local_f48[30] == 0) {
                v80 = 0x3f800000;
            } else {
                v80 = *(uint32_u *)(*(uint64_u *)local_f48 + 44);
            }
            v81 = as_f32((uint32_t)v80) * a1->f0x204_f32;
            v82 = v81 - v28;
            v83 = as_f32((uint32_t)(insert128(v80, as_u32(v82), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v84 = f32_max_x86(v83, v82);
            v85 = as_u32(v84);
            if (v30 > v84) {
                v86 = (void *)a5;
                v20 = (v20 & 0xffffffffffffff00) | 1;
                *(uint128_t *)local_f50 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(float_u *)v86 = v81;
                if ((uint8_t)v79 == 0) break;
                v30 = as_f32(v85);
            } else if ((uint8_t)v79 == 0) {
                if (a2->f0x51_8 != 1) break;
                v87 = (void *)a5;
                *(uint128_t *)local_f50 = v25 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(float_u *)v87 = v81;
                v20 = (v20 & 0xffffffffffffff00) | 1;
                break;
            }
            sub_144e71130(*(uint32_u *)&local_f48[24]);
            *(uint16_u *)&local_f48[30] = 0;
            *(uint32_u *)&local_f48[32] = 0;
            v88 = *(ptr_u *)local_f48;
            if (v88 == NULL) goto continue_b21;
            memset(v88, 0, (uint32_t)*(uint16_u *)&local_f48[28] << 6);
            if (*(uint16_u *)&local_f48[28] == 0) goto continue_b21;
            v89 = 0;
            v90 = 42;
            do {
                v89 = v89 + 1;
                v91 = *(uint64_u *)local_f48 + v90;
                *(uint64_u *)(v91 - 10) = 0xffffffff00000000;
                *(uint8_t *)v91 = 0;
                *(uint16_u *)(v91 - 2) = 0xffff;
                v90 = v90 + 64;
            } while (v89 < *(uint16_u *)&local_f48[28]);
        continue_b21:
            v92 = (uint32_t)v29 + 1;
            if (v92 >= *(uint32_u *)(a1->f0x10_64 + 32)) break;
            v29 = v92;
        }
    }
    sub_144e510e0(local_f48);
    *(ptr_u *)local_978 = (void *)&g_1465b2370;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v93 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v93 && v93 != 0), 0)) {
        sub_144d9c130(v93);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    return (v20 & 0xffffffffffffff00) | ((uint8_t)v20 & 1);
}

uint64_t sub_140f0f390(struct s_140f0f390_0 *a1)
{
    uint64_t v1, v6, v7, v13, v14;
    uint8_t v2, v8, v10, v15, v17;
    bool v3;
    uint32_t v4, v11;
    void *v5, *v9, *v12, *v16;

    v1 = sub_14073fd80();
    v2 = (uint8_t)sub_140f0f4c0(a1->f0xdc_32, a1->f0xe0_64);
    v3 = v2 != 0;
    if (!v3) {
        if ((uint8_t)sub_140f0f500(a1) != 0 || *(uint8_t *)(a1->f0x10_64 + 4) == 1) {
            v1 = 0x8840021c4;
        }
    }
    v4 = a1->f0x10c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)a1->f0x110_64;
        v6 = (uint64_t)v4 << 4;
        v7 = 0;
        v8 = 0;
        for (;;) {
            v9 = v5 + v7;
            if (*(uint8_t *)(v9 + 9) != 1) {
                if (__builtin_expect(!!((v8 & 1) == 0), 0)) {
                    v8 = 0;
                } else {
                    v8 = *(uint8_t *)(v9 + 8);
                }
            } else {
                v10 = 1;
                if ((v8 & 1) == 0) {
                    v8 = *(uint8_t *)(v9 + 8);
                } else {
                    v8 = v10;
                }
            }
            v7 = v7 + 16;
            if (v6 == v7) break;
        }
        v1 = v8 != 0 ? v1 & 0xffffffffffffff7f : v1;
    }
    v11 = a1->f0x12c_32;
    if (__builtin_expect(!!(v11 != 0), 0)) {
        v12 = (void *)a1->f0x130_64;
        v13 = (uint64_t)v11 << 4;
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = v12 + v14;
            if (*(uint8_t *)(v16 + 9) != 1) {
                if (__builtin_expect(!!((v15 & 1) == 0), 0)) {
                    v15 = 0;
                } else {
                    v15 = *(uint8_t *)(v16 + 8);
                }
            } else {
                v17 = 1;
                if ((v15 & 1) == 0) {
                    v15 = *(uint8_t *)(v16 + 8);
                } else {
                    v15 = v17;
                }
            }
            v14 = v14 + 16;
            if (__builtin_expect(!!(v13 == v14), 1)) {
                if (((v2 | v15) & 1) != 0) break;
                return v1;
            }
        }
    } else if (!v3) {
        return v1;
    }
    return v1 | 0x1000000000;
}

int8_t sub_140f0f4c0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    void *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 4;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = a2 + v2;
            if (__builtin_expect(!!(*(uint8_t *)(v4 + 9) != 1), 0)) {
                if ((v3 & 1) == 0) {
                    v3 = 0;
                    goto continue_b5;
                }
            } else if ((v3 & 1) != 0) {
                v3 = 1;
                goto continue_b5;
            }
            v3 = *(uint8_t *)(v4 + 8);
        continue_b5:
            v2 = v2 + 16;
            if (v1 == v2) {
                return v3;
            }
        }
    }
    return 0;
}

int8_t sub_140f0f500(struct s_140f0f500_0 *a1)
{
    uint32_t v1;
    void *v2, *v6;
    uint64_t v3, v4;
    uint8_t v5, v7;

    v1 = a1->f0xcc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return *(uint8_t *)(a1->f0x10_64 + 6);
    }
    v2 = (void *)a1->f0xd0_64;
    v3 = (uint64_t)v1 << 4;
    v4 = 0;
    v5 = 0;
    do {
        v6 = v2 + v4;
        if (*(uint8_t *)(v6 + 9) == 1) {
            v7 = 1;
            if ((v5 & 1) != 0) {
                v5 = v7;
                goto continue_b6;
            }
            v5 = v7;
        } else if ((v5 & 1) == 0) {
            v5 = 0;
            goto continue_b6;
        }
        v5 = *(uint8_t *)(v6 + 8);
    continue_b6:
        v4 = v4 + 16;
    } while (v3 != v4);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        return 1;
    }
    return *(uint8_t *)(a1->f0x10_64 + 6);
}

void sub_140f0f560(uint8_t a1, struct s_140f0f560_1 *a2, void *a3)
{
    uint64_t v1;
    uint128_t v2, v3, v7;
    float v4, v6;
    uint8_t v5;
    uint32_t v8;

    *(uint128_t *)a2 = *(uint128_t *)a3;
    if (__builtin_expect(!!((a1 & 1) == 0), 1)) {
        return;
    }
    v1 = a2->f0x4_64;
    v2 = (uint128_t)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v3 = v_fmax_x86_32x4(v2, (uint128_t)v1);
    v4 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    if (v4 >= as_f32((uint32_t)v3)) {
        v5 = (uint8_t)(v_fcmp_olt32x4((uint128_t)v1, v2) >> 32);
        v6 = as_f32((uint32_t)(v1 >> 32));
        v7 = u128(0x3f800000, 0x0);
    } else {
        v5 = 0.0f > as_f32((uint32_t)v1);
        if (!(as_f32((uint32_t)v3) >= v4)) {
            return;
        }
        v6 = as_f32((uint32_t)v1);
        v7 = 0x3f80000000000000;
    }
    if ((v5 & 1) != 0) {
        v8 = 0xbf800000;
    } else {
        v8 = (uint32_t)~(int32_t)-(int32_t)(v6 == 0.0f) & 0x3f800000;
    }
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), v7);
    return;
}

void sub_140f0f600(struct s_140f0f600_0 *a1, void *a2, uint8_t a3, void *a4, uint8_t a5)
{
    float v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(float_u *)((void *)a1 + (a5 == 0 ? ((uint64_t)((uint32_t)(uint8_t)~a3 & 1) << 2) + 48 : 44)) * 0.017453292f / (float)(int64_t)(uint64_t)a1->f0x20_32;
    v2 = (uint128_t)as_u32(v1 * 0.5f);
    v3 = (uint128_t)as_u32(v1 * 0.31830987f);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (v4 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v6 = v_ftosi_rtz32x4(v_fadd32x4(v4, v5));
    v7 = v_sitof32x4(v6);
    v8 = v_fmuladd32x4(v7, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v7, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v2, v2, 0, 0, 0, 0)));
    v9 = v_fmul32x4(v8, v8);
    v10 = v_fmuladd32x4(v_fmul32x4(v9, v8), v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v8);
    v11 = v6 & u128(0x100000001, 0x100000001);
    v12 = v_fmuladd32x4(v9, v_fmuladd32x4(v9, v_fmuladd32x4(v9, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = v_select32x4(v_eq32x4(v11, 0), v10, v12);
    v14 = v_select32x4(v_sub32x4(0, v11), v10, v12);
    *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v6 & u128(0x200000002, 0x200000002), 0), v13, v13 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)a4), v_select32x4(v_eq32x4(v_sub32x4(v6, v_eq32x4(v5, v5)) & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    return;
}
