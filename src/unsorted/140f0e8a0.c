#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f0e8a0.h"
#include "unsorted/140007210.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140350610.h"
#include "unsorted/1404fa0b0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/140e146d0.h"
#include "unsorted/140ed5ec0.h"
#include "unsorted/140fee590.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e710b0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/1452b3730.h"
#include "unsorted/1453e9f50.h"

int32_t sub_140f0e8a0(struct s_140f0e8a0_0 *a1, struct s_140f0e8a0_1 *a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v3, *v83, *v84, *v85;
    uint128_t v2, v21, v22, v23, v24, v26, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v68, v69, v78;
    float v4, v8, v20, v25, v27, v29, v31, v32, v79, v80, v81, v82;
    struct s_140f0e8a0_32 *v5;
    uint8_t v6, v7, v16;
    uint32_t v9, v18, v67, v89;
    v256_t v10, v11, v12, v13, v14, v15;
    uint64_t v17, v19, v28, v70, v72, v77, v86, v87, v88, v90;
    int64_t v30;
    uint16_t v71;
    struct s_140f0e8a0_37 *v73, *v74;
    struct s_140f0e8a0_34 *v75;
    struct s_140f0e8a0_35 *v76;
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
            if (v9 >= 257) {
                *(uint32_u *)&local_958[32] = v9;
            }
            memcpy(local_930, &local_e88[40], (uint64_t)v9 << 2);
            *(uint32_u *)&local_958[36] = v9;
        }
        v10 = *(v256_u *)&local_e88[1096];
        v11 = *(v256_u *)&local_e88[1128];
        v12 = *(v256_u *)&local_e88[1064];
        *(v256_u *)&local_930[1101] = *(v256_u *)&local_e88[1141];
        *(v256_u *)&local_930[1088] = v11;
        *(v256_u *)&local_930[1056] = v10;
        v13 = *(v256_u *)&local_e88[1184];
        v14 = *(v256_u *)&local_e88[1216];
        *(v256_u *)&local_930[1024] = v12;
        *(v256_u *)local_4b8 = v13;
        *(v256_u *)&local_4b8[32] = v14;
        v15 = *(v256_u *)&local_e88[1264];
        *(v256_u *)&local_4b8[64] = *(v256_u *)&local_e88[1248];
        *(v256_u *)&local_4b8[80] = v15;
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
    v16 = a2->f0x50_8 << 2;
    *(uint8_t *)&local_e88[88] = (uint8_t)sub_140f0f500(a1) | v16;
    *(uint64_u *)&local_e88[56] = a2->f0x18_64;
    *(uint64_u *)&local_e88[8] = a2->f0x8_64;
    v17 = a2->f0x0_64;
    *(ptr_u *)local_f48 = local_f18;
    *(uint128_u *)&local_f48[8] = 0;
    *(uint64_u *)&local_f48[24] = 0x1ffffffff;
    *(uint32_u *)&local_f48[32] = 0;
    *(uint8_t *)&local_f48[36] = 0;
    *(v256_u *)&local_f18[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_f18 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_f18[32] = 0xffffffff00000000;
    *(uint16_u *)&local_f18[40] = 0xffff;
    *(uint64_u *)&local_e88[24] = v17;
    *(uint32_u *)&local_e88[32] = 1;
    v18 = *(uint32_u *)(a1->f0x10_64 + 32);
    local_f54 = v18;
    if (v18 == 0) {
        v19 = 0;
    } else {
        v20 = v8 - v4;
        v21 = *(uint32_u *)&local_ed8[12];
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = *(uint128_t *)local_ed8;
        v24 = *(uint128_u *)v1 ^ u128(0x8000000080000000, 0x8000000080000000);
        v25 = as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        *(uint128_t *)&local_ed8[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v27 = v4;
        v28 = 0;
        v19 = 0;
        v29 = f32_max_x86(v25, v20);
        for (;;) {
            if (__builtin_expect(!!((a1->f0x21c_8 & 4) != 0), 0)) {
                v30 = local_f54;
                local_f58 = as_u32(v27);
                v31 = (float)(int32_t)(v28 + 1) * (1.0f / (float)v30);
                if (__builtin_expect(!!(!(v31 > 0.0f)), 0)) {
                    v32 = 1.0f;
                } else if (!(1.0f > v31)) {
                    v32 = 0.0f;
                } else {
                    v32 = as_f32((uint32_t)as_u128(cosf(v31 * 1.5707964f)));
                }
                v33 = *(uint128_t *)&local_ed8[16];
                v34 = (uint128_t)as_u32(f32_fma(-2.0f, v32, 2.0f));
                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                v36 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v37 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v36);
                v38 = rsqrtps(v37);
                v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
                v40 = v_fmul32x4(v33, v33);
                v41 = v_fmuladd32x4(v_fmul32x4(v40, v40), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v42 = v_select32x4(v33, v_fmuladd32x4(v_fneg32x4(v41), v39, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v39, v41));
                v43 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v42), v42, v_fadd32x4(v42, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v42), v35);
                v44 = v_fmul32x4(v43, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v45 = v_ftosi_rtz32x4(v_fadd32x4(v44, (v44 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v46 = v_sitof32x4(v45);
                v47 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v46, v_fmuladd32x4(v46, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v43));
                v48 = v_fmul32x4(v47, v47);
                v49 = v_fmuladd32x4(v48, v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v50 = v_fmuladd32x4(v_fmul32x4(v48, v47), v_fmuladd32x4(v48, v_fmuladd32x4(v48, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v47);
                v51 = v45 & u128(0x100000001, 0x100000001);
                v52 = v_select32x4(v_eq32x4(v51, 0), v50, v49);
                v53 = v_select32x4(v_sub32x4(0, v51), v50, v49);
                v54 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rsqrtps(v56);
                v58 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v56), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57)), v_select32x4(v_eq32x4(v45 & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v45, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v23);
                v59 = v_shuffle32x4(v58, v58, 3, 3, 7, 7);
                v27 = as_f32(local_f58);
            } else {
                v58 = v23;
                v59 = v22;
            }
            v60 = v_shuffle32x4(v58, v58, 1, 2, 4, 7);
            v61 = v_fneg32x4(v_shuffle32x4(v58, v58, 2, 0, 5, 7));
            v62 = v_fmuladd32x4(v61, v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_fmul32x4(v60, v_shuffle32x4(v24, v24, 2, 0, 5, 7)));
            v63 = v_fadd32x4(v62, v62);
            v64 = *(uint128_t *)(a2->f0x20_64 + 16);
            v24 = v_fadd32x4(v_fmuladd32x4(v63, v59, v24), v_fmuladd32x4(v61, v_shuffle32x4(v63, v63, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 7), v60)));
            v65 = a1->f0x204_32;
            *(uint128_t *)&local_ed8[32] = v64;
            v66 = v_shuffle32x4(v_fmuladd32x4(v24, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v64), *(uint128_u *)&local_ed8[32], 0, 1, 2, 7);
            v67 = *(uint32_u *)&local_f48[32];
            *(ptr_u *)&local_4b8[376] = local_f48;
            v68 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26), v66));
            v69 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
            *(uint128_t *)&local_e88[112] = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v66), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v66), 0, 1, 2, 7);
            if (v67 == 3) {
                sub_144e710b0(local_f48);
            }
            v70 = *(uint64_u *)local_f48;
            if (__builtin_expect(!!(v70 == 0), 0)) {
                sub_144ec6720();
                v71 = *(uint16_u *)&local_f48[28];
                v72 = (uint32_t)v71 << 6;
                v73 = (struct s_140f0e8a0_37 *)sub_144f97130(v72);
                if (__builtin_expect(!!(v71 != 0 && v73 != NULL), 1)) {
                    v74 = v73;
                    do {
                        *(v256_u *)((void *)v74 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v74 = v256(0, 0, 0, 0);
                        v74->f0x20_64 = 0xffffffff00000000;
                        v74->f0x28_16 = 0xffff;
                        v74 = (void *)v74 + 64;
                    } while ((uint64_t)v74 != (uint64_t)v73 + v72);
                }
                *(ptr_u *)local_f48 = v73;
                sub_144ec6670();
                *(uint8_t *)&local_f48[36] = 1;
                v70 = *(uint64_u *)local_f48;
            }
            sub_144f65500(*(uint64_u *)local_958, v70, *(uint16_u *)&local_f48[28], 0);
            v75 = *(ptr_u *)local_958;
            v75->f0x10_64 = (uint64_t)local_f48;
            *(uint32_u *)&local_328[568] = 256;
            v75->f0x1f_8 = (v75->f0x1f_8 & 0xfc) | 2;
            v76 = *(ptr_u *)local_958;
            v76->f0x8_64 = sub_1452b3730(256);
            v77 = sub_140fef080(local_978, local_e88);
            if (*(uint64_u *)&local_4b8[376] != (uint64_t)local_f48 || *(uint16_u *)&local_f48[30] == 0) {
                v78 = 0x3f800000;
            } else {
                v78 = *(uint32_u *)(*(uint64_u *)local_f48 + 44);
            }
            v79 = as_f32((uint32_t)v78) * a1->f0x204_f32;
            v80 = v79 - v27;
            v81 = as_f32((uint32_t)(insert128(v78, as_u32(v80), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v82 = f32_max_x86(v81, v80);
            if (v29 > v82) {
                v83 = (void *)a5;
                v19 = (v19 & 0xffffffffffffff00) | 1;
                *(uint128_t *)local_f50 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(float_u *)v83 = v79;
                if ((uint8_t)v77 == 0) break;
                v29 = v82;
            } else if ((uint8_t)v77 == 0) {
                if (a2->f0x51_8 != 1) break;
                v84 = (void *)a5;
                *(uint128_t *)local_f50 = v24 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(float_u *)v84 = v79;
                v19 = (v19 & 0xffffffffffffff00) | 1;
                break;
            }
            sub_144e71130(*(uint32_u *)&local_f48[24]);
            *(uint16_u *)&local_f48[30] = 0;
            *(uint32_u *)&local_f48[32] = 0;
            v85 = *(ptr_u *)local_f48;
            if (v85 == NULL) goto continue_b21;
            memset(v85, 0, (uint32_t)*(uint16_u *)&local_f48[28] << 6);
            if (*(uint16_u *)&local_f48[28] == 0) goto continue_b21;
            v86 = 0;
            v87 = 42;
            do {
                v86 = v86 + 1;
                v88 = *(uint64_u *)local_f48 + v87;
                *(uint64_u *)(v88 - 10) = 0xffffffff00000000;
                *(uint8_t *)v88 = 0;
                *(uint16_u *)(v88 - 2) = 0xffff;
                v87 = v87 + 64;
            } while (v86 < *(uint16_u *)&local_f48[28]);
        continue_b21:
            v89 = (uint32_t)v28 + 1;
            if (v89 >= *(uint32_u *)(a1->f0x10_64 + 32)) break;
            v28 = v89;
        }
    }
    sub_144e510e0(local_f48);
    *(ptr_u *)local_978 = (void *)&g_1465b2370;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v90 = *(uint64_u *)&local_4b8[392];
    if (__builtin_expect(!!((uint64_t)local_328 != v90 && v90 != 0), 0)) {
        sub_144d9c130(v90);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(local_958);
    return (v19 & 0xffffffffffffff00) | ((uint8_t)v19 & 1);
}

uint64_t sub_140f0f390(struct s_140f0f390_0 *a1)
{
    uint64_t v1, v6, v12;
    uint8_t v2, v7, v9, v13, v15;
    bool v3;
    uint32_t v4, v10;
    void *v5, *v8, *v11, *v14;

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
        v6 = 0;
        v7 = 0;
        for (;;) {
            v8 = v5 + v6;
            if (*(uint8_t *)(v8 + 9) != 1) {
                if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
                    v7 = 0;
                } else {
                    v7 = *(uint8_t *)(v8 + 8);
                }
            } else {
                v9 = 1;
                if ((v7 & 1) == 0) {
                    v7 = *(uint8_t *)(v8 + 8);
                } else {
                    v7 = v9;
                }
            }
            v6 = v6 + 16;
            if ((uint64_t)v4 << 4 == v6) break;
        }
        v1 = v7 != 0 ? v1 & 0xffffffffffffff7f : v1;
    }
    v10 = a1->f0x12c_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (void *)a1->f0x130_64;
        v12 = 0;
        v13 = 0;
        for (;;) {
            v14 = v11 + v12;
            if (*(uint8_t *)(v14 + 9) != 1) {
                if (__builtin_expect(!!((v13 & 1) == 0), 0)) {
                    v13 = 0;
                } else {
                    v13 = *(uint8_t *)(v14 + 8);
                }
            } else {
                v15 = 1;
                if ((v13 & 1) == 0) {
                    v13 = *(uint8_t *)(v14 + 8);
                } else {
                    v13 = v15;
                }
            }
            v12 = v12 + 16;
            if (__builtin_expect(!!((uint64_t)v10 << 4 == v12), 1)) {
                if (((v2 | v13) & 1) != 0) break;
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
    uint64_t v1;
    uint8_t v2;
    void *v3;

    if (a1 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = a2 + v1;
            if (__builtin_expect(!!(*(uint8_t *)(v3 + 9) != 1), 0)) {
                if ((v2 & 1) == 0) {
                    v2 = 0;
                    goto continue_b5;
                }
            } else if ((v2 & 1) != 0) {
                v2 = 1;
                goto continue_b5;
            }
            v2 = *(uint8_t *)(v3 + 8);
        continue_b5:
            v1 = v1 + 16;
            if ((uint64_t)a1 << 4 == v1) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_140f0f500(struct s_140f0f500_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3;
    uint8_t v4, v6;

    v1 = a1->f0xcc_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return *(uint8_t *)(a1->f0x10_64 + 6);
    }
    v2 = (void *)a1->f0xd0_64;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v2 + v3;
        if (*(uint8_t *)(v5 + 9) == 1) {
            v6 = 1;
            if ((v4 & 1) != 0) {
                v4 = v6;
                goto continue_b6;
            }
            v4 = v6;
        } else if ((v4 & 1) == 0) {
            v4 = 0;
            goto continue_b6;
        }
        v4 = *(uint8_t *)(v5 + 8);
    continue_b6:
        v3 = v3 + 16;
    } while ((uint64_t)v1 << 4 != v3);
    if (__builtin_expect(!!(v4 != 0), 0)) {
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
        if (!(as_f32((uint32_t)v3) >= v4)) {
            return;
        }
        v5 = 0.0f > as_f32((uint32_t)v1);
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
