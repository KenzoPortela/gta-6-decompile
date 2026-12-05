#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404dafd0.h"
#include "unsorted/140005a50.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019db0.h"
#include "unsorted/140031a00.h"
#include "unsorted/140038430.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004b990.h"
#include "unsorted/140051d40.h"
#include "unsorted/140086070.h"
#include "unsorted/14013b5a0.h"
#include "unsorted/140193fd0.h"
#include "unsorted/1401a2420.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140253860.h"
#include "unsorted/1403c9550.h"
#include "unsorted/140494cd0.h"
#include "unsorted/1407b4fc0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9d8a0.h"
#include "unsorted/144d9d8d0.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144e3af40.h"
#include "unsorted/144e3bfd0.h"
#include "unsorted/144f1c6c0.h"
#include "unsorted/144f2aa50.h"
#include "unsorted/144f57850.h"
#include "unsorted/144f57870.h"
#include "unsorted/144f578f0.h"
#include "unsorted/144f57960.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/1450517b0.h"
#include "unsorted/1451a1110.h"
#include "unsorted/1452d2eb0.h"
#include "unsorted/1452d3270.h"
#include "unsorted/145355850.h"

void class_1463ddc10::vf17()
{
    void *v1;
    uint64_t v2, v4;
    uint8_t v3, v5, v7;
    struct s_1404dafd0_33 *v6;
    uint32_t local_14;

    v1 = ((char *)((void *)this)) + 32;
    sub_145355850(((struct s_140031a00_35 *)(v1)), 1);
    memcpy(((char *)((void *)this)) + 1920, v1, 1840);
    this->f0xeb0_32 = *(uint32_u *)(this->f0xec0_64 + 12);
    v2 = sub_144dacd70();
    this->f0xeb8_8 = (this->f0xeb8_8 & 0xfe) | (uint8_t)v2;
    sub_1451a1110(&local_14);
    this->f0xeb4_32 = local_14;
    if (__builtin_expect(!!(*(uint8_t *)&g_146b4d750 != 1), 0)) {
        v3 = 0;
    } else {
        v4 = sub_1407b5740();
        v3 = (uint8_t)v4 << 2;
    }
    v5 = (this->f0xeb8_8 & 0xfb) | v3;
    this->f0xeb8_8 = v5;
    v6 = ((struct s_140221a80_32 *)(*(ptr_u *)&g_149f148d8));
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (v6->f0xc8_64 != 0) << 3;
    } else {
        v7 = 0;
    }
    this->f0xeb8_8 = (v5 & 0xf7) | v7;
    sub_1452d2eb0();
    sub_1404db220();
    sub_1452d3270(((struct s_1452d3270_0 *)(*(uint64_u *)&g_14983c0d8))); return;
}

void sub_1404db0b0(struct s_1404db0b0_0 *a1, void *a2, void *a3, float a4)
{
    uint64_t v1, v2, v12, v18, v19, v20;
    uint128_t v3, v4, v5;
    uint32_t v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v21;
    bool v17;

    v1 = a1->f0x8068_64;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    a1->f0x8068_64 = v2;
    if (__builtin_expect(!!(!(a4 > (float)(int32_t)((uint32_t)v2 & 0x7fffff) * 1.1920929e-8f)), 1)) {
        return;
    }
    v3 = *(uint128_t *)a2;
    v4 = v_fsub32x4(*(uint128_t *)a3, v3);
    v5 = atan2f(v_shuffle32x4(v4, v4, 1, 1, 3, 3), v4);
    v6 = a1->f0x8080_32;
    v7 = a1->f0x34_32;
    v8 = a1->f0x807c_32;
    v9 = a1->f0x3fa0_32;
    if (a1->f0x3fa8_32 - a1->f0x3fa4_32 >= v9) {
        return;
    }
    v10 = v9;
    for (;;) {
        v11 = v10 - 1;
        v12 = a1->f0x3fa8_32;
        for (;;) {
            v13 = *(uint32_u *)(a1->f0x3fb0_64 + ((uint64_t)((uint32_t)v12 & v11) << 2));
            if (v13 != (uint32_t)v12) {
                v14 = a1->f0x3fa8_32;
                if (v13 < (uint32_t)v12) break;
                v12 = v14;
            } else {
                v15 = v12 + 1;
                v16 = a1->f0x3fa8_32;
                v17 = (uint32_t)v12 == v16;
                a1->f0x3fa8_32 = v17 ? v15 : v16;
                v18 = v17 ? v12 : (uint64_t)v16;
                if ((uint32_t)v12 == v16) {
                    v19 = (uint32_t)v18 & v11;
                    v20 = a1->f0x3fb8_64 + (v19 * 9 + v19 * 18 + v19);
                    *(uint64_u *)v20 = v_fmuladd32x4(v4, u128(0x3f0000003f000000, 0x3f0000003f000000), v3);
                    *(uint32_u *)(v20 + 8) = v8;
                    *(uint32_u *)(v20 + 12) = v7;
                    *(uint32_u *)(v20 + 16) = v6;
                    *(uint32_u *)(v20 + 20) = v_select32x4(insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32), insert128(v5, as_u32(as_f32((uint32_t)v5) + 6.2831855f), 0, 32), v5);
                    *(uint32_u *)(v20 + 24) = 0;
                    *(uint32_u *)(a1->f0x3fb0_64 + (v19 << 2)) = v15;
                    return;
                }
                v12 = v18;
            }
        }
        v21 = a1->f0x3fa0_32;
        if (v14 - a1->f0x3fa4_32 >= v21) break;
        v10 = v21;
    }
    return;
}

void sub_1404db220(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v12, v14, v16, v38, v39, v43, v47, v56, v59, v112, v134, v135,
        v138, v139;
    int32_t v7, v18, v42, v57, v60, v91, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v116, v141;
    float v9, v68, v111, v113, v117, v127, v128, v129;
    uint128_t v10, v11, v15, v17, v28, v32, v33, v34, v45, v51, v52, v53, v54, v61, v64, v65, v66, v67,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v90, v93, v118, v119, v120, v121, v122,
        v123, v124, v125, v126;
    struct s_1404db220_32 *v13;
    struct s_1404db220_33 *v19;
    uint32_t v20, v21, v26, v27, v29, v30, v36, v44, v48, v50, v69, v81, v84, v86, v114, v115, v142, v145,
        v148;
    struct s_1404db220_34 *v22;
    uint8_t v23, v31, v35, v37, v40, v46, v49, v83, v88, v89, v107, v108, v130, v133, v144, v147, v150,
        v153;
    struct s_1404db220_35 *v24;
    struct s_1404db220_46 *v25;
    struct s_144f1d350_0 *v41;
    struct s_1404db220_37 *v55;
    void *v58, *v87, *v109, *v110, *v136, *v137, *v143, *v146, *v149;
    struct s_1404db220_39 *v62;
    struct s_1404db220_40 *v63;
    bool v82, v85, v131, v132;
    struct s_1404db220_42 *v140;
    struct s_1404db220_44 *v151;
    struct s_1404db220_45 *v152;
    uint8_t local_2fc[4];
    uint32_t local_2f8;
    uint32_t local_2f4;
    uint8_t local_2f0[24];
    uint8_t local_2d8[4];
    uint8_t local_2d4[36];
    uint32_t local_2b0;
    uint8_t local_2ac[4];
    uint32_t local_2a8;
    uint8_t local_2a4[28];
    uint32_t local_288;
    uint8_t local_284[28];
    uint8_t local_268[144];
    uint8_t local_1d8[80];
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

    v1 = *(int32_u *)&g_14a210d10;
    v2 = v1 * 350;
    v3 = v1 * 0x10690;
    v4 = v1 * 5696;
    v5 = v1 * 356;
    *(uint64_u *)&local_2d4[4] = v1;
    *(uint128_u *)(g_1485579d0 + v2) = 0;
    *(uint128_u *)(g_148557f50 + v2) = 0;
    *(uint64_u *)&local_284[4] = v2;
    *(uint128_u *)(g_148557c90 + v2) = 0;
    v6 = v4 + (uint64_t)g_148554be0;
    *(uint32_u *)v6 = 0;
    *(uint32_u *)(g_148554d44 + v4) = 0;
    *(uint32_u *)(g_148554ea8 + v4) = 0;
    *(uint32_u *)(g_14855500c + v4) = 0;
    *(uint32_u *)(g_148555170 + v4) = 0;
    *(uint32_u *)(g_1485552d4 + v4) = 0;
    *(uint32_u *)(g_148555438 + v4) = 0;
    *(uint32_u *)(g_14855559c + v4) = 0;
    *(uint32_u *)(g_148555700 + v4) = 0;
    *(uint32_u *)(g_148555864 + v4) = 0;
    *(uint32_u *)(g_1485559c8 + v4) = 0;
    *(uint32_u *)(g_148555b2c + v4) = 0;
    *(uint32_u *)(g_148555c90 + v4) = 0;
    *(uint32_u *)(g_148555df4 + v4) = 0;
    *(uint32_u *)(g_148555f58 + v4) = 0;
    *(uint32_u *)(g_148d6a2f0 + v3) = 0;
    *(uint32_u *)(g_1485560bc + v4) = 0;
    *(uint32_u *)(g_148557860 + v5) = 0;
    *(uint8_t *)(g_148554a75 + v1) = 0;
    *(uint8_t *)(g_148d59c60 + v1) = 0;
    *(uint8_t *)(g_148554a77 + v1) = 0;
    *(uint8_t *)(g_148554a79 + v1) = 0;
    sub_1451a1110(local_268);
    v7 = *(uint32_u *)&g_1475328b8;
    v8 = (int64_t)*(int32_u *)&g_14a210d10 * 1840;
    *(ptr_u *)&local_284[20] = (void *)&g_14a94bbb0;
    v9 = *(float_u *)(g_14a94c280 + v8);
    v10 = *(uint64_u *)(g_14a94c2a0 + v8);
    sub_144f2b0e0(&local_188);
    *(uint32_u *)&local_2a4[24] = v7;
    if (__builtin_expect(!!(v7 < 1), 0)) {
        return;
    }
    v11 = v_fmul32x4(v10, v10);
    v12 = *(uint64_u *)&local_2d4[4];
    *(uint64_u *)&local_284[20] = *(uint64_u *)&local_284[20] + v8;
    v13 = ((struct s_1404db220_32 *)(((char *)((void *)g_148d59c70)) + v3));
    *(uint32_u *)&local_2d4[24] = 0;
    *(uint32_u *)&local_2d4[20] = 0;
    *(uint32_u *)&local_2d4[32] = 0;
    *(uint32_u *)&local_2d4[28] = 0;
    *(ptr_u *)&local_2a4[4] = v13;
    *(ptr_u *)&local_1d8[72] = ((char *)((void *)g_148557700)) + v5;
    v14 = v12 * 5120;
    *(uint64_u *)&local_1d8[64] = v14 + 0x148552360;
    *(uint64_u *)&local_1d8[48] = v14 + 0x148552390;
    *(uint64_u *)&local_1d8[56] = v6;
    v15 = (uint128_t)as_u32(f32_sqrt(as_f32((uint32_t)v11) + 1.0f + as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3))) * v9);
    v16 = 0;
    v17 = v_eq32x4(v10, v10);
    do {
        v18 = v13->f0x10680_32;
        if (v18 == 350) {
            return;
        }
        v19 = ((struct s_140014c20_0 *)(*(ptr_u *)(g_147531dc8 + ((uint64_t)(uint8_t)v16 << 3))));
        v20 = v19->f0x8_32;
        v21 = v20 >> 16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v20, v21) == 0) goto continue_b57;
        if ((uint8_t)sub_1404dc2e0(v20) == 0) goto continue_b57;
        v22 = (struct s_1404db220_34 *)sub_144f57850(v20);
        if (v22 == NULL) goto continue_b57;
        v23 = v22->f0x3fc_8 & 0x10;
        *(uint64_u *)&local_2a4[12] = v18;
        if (v23 == 0) goto continue_b57;
        v24 = (struct s_1404db220_35 *)v22->f0x20_64;
        *(uint32_u *)&local_2f0[16] = v16;
        *(ptr_u *)&local_284[12] = v22;
        if (v24 == NULL) {
            v16 = *(uint32_u *)&local_2f0[16];
        } else {
            *(uint32_u *)local_2ac = 0;
            *(uint32_u *)local_2a4 = 0xffffffff;
            local_2a8 = 0xffffffff;
            sub_144d9d8d0((uint16_t)v21, local_284);
            sub_144f578f0(((struct s_140040120_33 *)(v24->f0xe0_64)), *(uint32_u *)local_284, local_2a4, &local_2a8, ((uint64_t)(local_2ac)));
            if (__builtin_expect(!!((*(uint8_t *)local_2ac & 2) != 0), 0)) {
                sub_144d9d8d0((uint16_t)v21, &local_288);
                v25 = (struct s_1404db220_46 *)sub_144f57960(((struct s_1401decb0_36 *)(*(uint64_u *)&local_284[12])), local_288);
                if (v25 != NULL && v25->f0x118_64 != 0) {
                    v16 = *(uint32_u *)&local_2f0[16];
                    goto continue_b57;
                }
            }
            *(uint32_u *)local_2d4 = 0xfffcffff;
            *(uint32_u *)local_2d8 = 0xfffcffff;
            sub_144e3af40(local_2d4);
            sub_144e3af40(local_2d8);
            v26 = *(uint32_u *)local_2a4;
            *(uint16_u *)local_2d4 = v20;
            *(uint16_u *)local_2d8 = v20;
            sub_145051bc0(((struct s_1401decb0_0 *)(local_2d4)), v26);
            v27 = local_2a8;
            sub_145051bc0(((struct s_1401decb0_0 *)(local_2d8)), v27);
            *(uint32_u *)&local_1d8[8] = 0xffffffff;
            *(uint8_t *)&local_1d8[12] = 0;
            *(uint8_t *)&local_1d8[16] = 0;
            *(uint128_u *)&local_1d8[28] = v17;
            sub_144e3af40(local_1d8);
            sub_144e3af40(&local_1d8[4]);
            v28 = *(uint128_t *)(((char *)((void *)v19)) + 16);
            v29 = *(uint32_u *)local_2d4;
            v30 = *(uint32_u *)local_2d8;
            v31 = v26 == 0;
            *(uint128_t *)local_268 = v_shuffle32x4(v28, 0, 0, 1, 2, 7);
            v32 = *(uint128_t *)(((char *)((void *)v19)) + 32);
            *(uint128_t *)&local_268[16] = v_shuffle32x4(v32, 0, 0, 1, 2, 7);
            v33 = *(uint128_t *)(((char *)((void *)v19)) + 48);
            *(uint128_t *)&local_268[32] = v_shuffle32x4(v33, 0, 0, 1, 2, 7);
            v34 = *(uint128_t *)(((char *)((void *)v19)) + 64);
            v35 = v27 == 0;
            v36 = v29 >> 16;
            v37 = v35 | v31;
            *(uint128_t *)&local_268[48] = v_shuffle32x4(v34, 0, 0, 1, 2, 7);
            *(uint32_u *)local_1d8 = v29;
            *(uint32_u *)&local_1d8[4] = v30;
            *(uint16_u *)&local_1d8[8] = 0xffff;
            *(uint8_t *)&local_1d8[14] = v37;
            *(uint64_u *)&local_1d8[20] = 0x3f800000bf800000;
            v38 = sub_144d9d7a0((uint16_t)v29, v36);
            *(uint32_u *)&local_2f0[4] = v30;
            *(uint32_u *)&local_2f0[20] = v30 >> 16;
            if ((uint8_t)v38 == 0) {
                v39 = sub_144d9d7a0((uint16_t)*(uint32_u *)&local_2f0[4], *(uint32_u *)&local_2f0[20]);
                v40 = (uint8_t)v39 | v31 | v35;
            } else {
                v40 = 1;
            }
            *(uint8_t *)&local_1d8[15] = v40;
            v16 = *(uint32_u *)&local_2f0[16];
            v41 = ((struct s_140031a00_35 *)(*(ptr_u *)&local_284[20]));
            if (__builtin_expect(!!(v37 == 0), 0)) {
                v42 = *(uint32_u *)(g_14855a368 + (*(uint64_u *)&local_2d4[4] << 2));
                if (v42 > 0) {
                    v43 = 0;
                    for (;;) {
                        v44 = *(uint32_u *)(*(uint64_u *)&local_1d8[64] + v43);
                        if (v44 == v29 || v44 == *(uint32_u *)&local_2f0[4]) break;
                        v43 = v43 + 320;
                        if (((uint64_t)(uint32_t)v42 << 6) + ((uint64_t)(uint32_t)v42 << 8) == v43) {
                            *(uint8_t *)&local_1d8[15] = 0;
                            break;
                        }
                    }
                } else {
                    *(uint8_t *)&local_1d8[15] = 0;
                }
            }
            sub_1404dc3f0(((struct s_1404dc3f0_0 *)(local_268)));
            v45 = *(uint128_t *)&local_268[128];
            local_f8 = v45;
            if (__builtin_expect(!!((uint32_t)sub_144e3bfd0(v41, ((struct s_14007c4d0_32 *)(&local_f8))) == 0), 0)) {
                v13 = ((struct s_1404db220_32 *)(*(ptr_u *)&local_2a4[4]));
            } else {
                v46 = *(uint8_t *)&local_1d8[14];
                if ((v31 & v46) == 1) {
                    *(uint32_u *)local_2d8 = v29;
                    *(uint16_u *)&local_2f0[14] = (uint16_t)(v29 >> 16);
                    *(uint32_u *)&local_2d4[16] = v29;
                    *(uint128_t *)&local_268[64] = *(uint128_u *)&local_268[64] ^ u128(0x8000000080000000, 0x8000000080000000);
                    v47 = *(uint64_u *)local_1d8;
                    *(uint32_u *)local_1d8 = (uint32_t)(v47 >> 32);
                    *(uint32_u *)&local_1d8[4] = v47;
                    *(uint16_u *)&local_1d8[8] = bswap16(*(uint16_u *)&local_1d8[8]);
                    *(uint32_u *)local_2d4 = *(uint32_u *)&local_2f0[4];
                } else {
                    *(uint16_u *)&local_2f0[14] = *(uint32_u *)&local_2f0[20];
                    v48 = *(uint32_u *)&local_2f0[4];
                    *(uint32_u *)&local_2f0[20] = v36;
                    *(uint32_u *)&local_2f0[4] = v29;
                    *(uint32_u *)&local_2d4[16] = v48;
                }
                v49 = *(uint8_t *)&local_1d8[15];
                v50 = ((uint64_t)v29 & 0xffffffffffffff00) | v49;
                if (v49 == 1) {
                    v51 = *(uint128_t *)&local_268[112];
                    v52 = v_shuffle32x4(v_fmul32x4(u128(0x3f800000, 0x0), *(uint128_u *)&local_268[80]), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    if (__builtin_expect(!!((v_fcmp_uge32x4(u128(0x3f3504f33f3504f3, 0x3f3504f33f3504f3), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                        v54 = v_shuffle32x4(v51, v51, 1, 1, 5, 5);
                    } else {
                        v54 = v_shuffle32x4(v51, v51, 2, 2, 6, 6);
                    }
                    if ((v_fcmp_uge32x4(v54, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        *(uint32_u *)&local_268[112] = 0;
                        *(uint8_t *)&local_1d8[15] = 0;
                        v50 = 0;
                    } else {
                        *(uint32_u *)local_2fc = v50;
                        v55 = ((struct s_1404db220_37 *)(*(ptr_u *)(((char *)(sub_144f57870(v20))) + 200)));
                        if (__builtin_expect(!!((int8_t)v55->f0x3fc_8 > -1), 0)) {
                            *(uint8_t *)&local_1d8[16] = 0;
                            v17 = v_eq32x4(v17, v17);
                            v50 = *(uint32_u *)local_2fc;
                        } else {
                            sub_144d9d8d0((uint16_t)v21, local_2f0);
                            v56 = *(uint64_u *)(v55->f0x190_64 + 152) + ((uint64_t)*(uint32_u *)local_2f0 << 4);
                            v57 = *(uint32_u *)(v56 + 4);
                            if (v57 < 1) {
                                *(uint8_t *)&local_1d8[16] = 0;
                            } else {
                                v58 = *(ptr_u *)(v56 + 8);
                                v59 = 0;
                                v60 = 0;
                                v61 = 0;
                                do {
                                    v62 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(v58)) + (v59 << 3))));
                                    if (v62->f0x30_8 != 4) goto continue_b24;
                                    v63 = (struct s_1404db220_40 *)sub_144fbbe70(v62->f0x9c_32);
                                    if (v63 != NULL) {
                                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v63->f0x40_64 + 228),   &v64);
                                        __unknown("unlifted vcvtps2ph",   v64 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff),   &v65);
                                        __unknown("unlifted vcvtph2ps",   v65,   &v66);
                                        v60 = v60 + 1;
                                        v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) + as_f32((uint32_t)v66)), 0, 32);
                                    }
                                continue_b24:
                                    v59 = v59 + 1;
                                } while ((uint64_t)v57 != v59);
                                *(uint8_t *)&local_1d8[16] = 0;
                                if (__builtin_expect(!!(v60 > 0), 0)) {
                                    v50 = *(uint32_u *)local_2fc;
                                    *(uint8_t *)&local_1d8[16] = 1;
                                    if (__builtin_expect(!!(((uint8_t)(v32 >> 96) & 8) != 0), 1)) {
                                        v67 = insert128(v61, as_u32(as_f32((uint32_t)v61) / (float)v60), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                                        v68 = as_f32((uint32_t)v67) * 2.5f;
                                        v69 = ~insert128(v67, (uint32_t)-(int32_t)(v68 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v68)), 0, 32);
                                        v70 = v_fmul32x4(v_shuffle32x4(local_188, 0x3f800000, 0, 1, 2, 4), *(uint128_u *)&local_268[64]);
                                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                                        if ((v_fcmp_ugt32x4(0, v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                            *(uint32_u *)&local_1d8[24] = v69;
                                        } else {
                                            *(uint32_u *)&local_1d8[20] = v69 ^ 0x80000000;
                                        }
                                    }
                                    v17 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                                    goto L_b29;
                                }
                            }
                            v17 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                            v50 = *(uint32_u *)local_2fc;
                        }
                    }
                }
            L_b29:
                v72 = *(uint128_t *)&local_268[112];
                v73 = v_shuffle32x4(local_188, 0x3f800000, 0, 1, 2, 4);
                v74 = *(uint128_t *)&local_268[64];
                v75 = v_fmul32x4(v73, *(uint128_u *)&local_268[96]);
                v76 = v_fmul32x4(v73, *(uint128_u *)&local_268[80]);
                v77 = v_fmul32x4(v74, v73);
                v78 = v_fadd32x4(v_shuffle32x4(v75, v76, 0, 2, 4, 6), v_shuffle32x4(v75, v76, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v77, v76, 0, 2, 4, 6), v_shuffle32x4(v77, v76, 1, 3, 5, 7));
                v80 = v_fadd32x4(v_shuffle32x4(v79, v78, 0, 2, 4, 6), v_shuffle32x4(v79, v78, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v81 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v80, v_shuffle32x4(v15, v15, 0, 0, 0, 0)), v72));
                v82 = ((uint8_t)movemask32x4(v_fcmp_ole32x4(v80, v72)) & 7) == 7;
                *(uint8_t *)&local_1d8[12] = v82;
                v83 = (uint8_t)v81 & 7;
                v84 = ((uint64_t)v81 & 0xffffffffffffff00) | v83;
                v85 = v83 == 7;
                *(uint8_t *)&local_1d8[13] = v85;
                if (__builtin_expect(!!((v46 & (uint8_t)v50) == 1), 1)) {
                    v86 = *(uint32_u *)&local_2d4[28];
                    v87 = *(ptr_u *)&local_2d4[4];
                    v88 = (uint8_t)v86 + 1;
                    *(uint32_u *)&local_2d4[28] = ((uint64_t)v86 & 0xffffffffffffff00) | v88;
                    *(uint8_t *)(g_148d59c60 + (uint64_t)v87) = v88;
                    v89 = 1;
                } else {
                    v89 = (v46 ^ 1) & (uint8_t)v50;
                }
                *(uint128_u *)&local_1d8[28] = v17;
                if (!v82 && v89 != 0 && !v85) {
                    v90 = (uint32_t)v72;
                    *(uint32_u *)&local_2f0[8] = v84;
                    v91 = *(uint32_u *)&g_1499fecf8;
                    v92 = *(uint32_u *)&g_1499fecfc;
                    *(uint32_u *)local_2fc = v50;
                    v93 = v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v74);
                    local_2f4 = 0;
                    local_2f8 = 0;
                    *(uint32_u *)local_2f0 = v91;
                    local_2b0 = v92;
                    local_108 = v_fadd32x4(v28, v93);
                    if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_108)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                        local_118 = v_fsub32x4(v28, v93);
                        if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_118)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                            local_128 = v_fadd32x4(v32, v93);
                            if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_128)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                local_138 = v_fsub32x4(v32, v93);
                                if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_138)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                    local_148 = v_fadd32x4(v33, v93);
                                    if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_148)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                        local_158 = v_fsub32x4(v33, v93);
                                        if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_158)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                            local_168 = v_fadd32x4(v34, v93);
                                            if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_168)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                                local_178 = v_fsub32x4(v34, v93);
                                                if ((uint8_t)sub_1404dc310(((struct s_140005a50_0 *)(&local_178)), v41, local_2f0, &local_2f4, ((uint64_t)(&local_2b0)), ((uint64_t)(&local_2f8))) != 0) {
                                                    v94 = *(uint32_u *)local_2f0;
                                                    v95 = v94 - 2;
                                                    v96 = local_2f4;
                                                    v97 = v94 < 2 ? 0 : (v95 >= v91 ? v91 : v95);
                                                    v98 = v96 + 2;
                                                    v99 = local_2b0;
                                                    v100 = v96 < -2 ? 0 : (v98 < v91 ? v98 : v91);
                                                    v101 = v99 - 2;
                                                    v102 = local_2f8;
                                                    v103 = v99 < 2 ? 0 : (v101 >= v92 ? v92 : v101);
                                                    v104 = v102 + 2;
                                                    v105 = v102 < -2 ? 0 : (v104 < v92 ? v104 : v92);
                                                    if (v100 != v97) {
                                                        if (v105 != v103) {
                                                            *(uint32_u *)&local_1d8[28] = v97;
                                                            *(uint32_u *)&local_1d8[32] = v103;
                                                            *(uint32_u *)&local_1d8[36] = v100 - v97;
                                                            *(uint32_u *)&local_1d8[40] = v105 - v103;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v50 = *(uint32_u *)local_2fc;
                    v84 = *(uint32_u *)&local_2f0[8];
                    v17 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                }
                v106 = *(uint32_u *)(g_14855a368 + (*(uint64_u *)&local_2d4[4] << 2));
                if (__builtin_expect(!!(v106 > 0), 1)) {
                    v107 = *(uint8_t *)&local_1d8[8];
                    v108 = *(uint8_t *)&local_1d8[9];
                    v109 = *(ptr_u *)&local_1d8[48];
                    v110 = *(ptr_u *)&local_1d8[56];
                    *(uint32_u *)local_2fc = v50;
                    *(uint32_u *)&local_2f0[8] = v84;
                    v111 = 3.4028235e38f;
                    v112 = 0;
                    v113 = 3.4028235e38f;
                    v114 = 0;
                    for (;;) {
                        v115 = *(uint32_u *)(((char *)(v109)) - 48);
                        if ((uint8_t)sub_144d9d7a0((uint16_t)v115, v115 >> 16) != 0) {
                            if (((v115 == *(uint32_u *)&local_2d4[16]) | (v115 == *(uint32_u *)&local_2f0[4])) == 1) {
                                v116 = *(uint32_u *)v110;
                                if (v116 == 350) {
                                    v114 = v114 + 1;
                                } else {
                                    if (__builtin_expect(!!(*(uint8_t *)(((char *)(v109)) - 30) != 1), 1)) {
                                        v117 = *(float_u *)v109;
                                    } else {
                                        v118 = *(uint128_t *)(((char *)(v109)) - 272);
                                        v119 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
                                        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
                                        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                                        v122 = rsqrtps(v121);
                                        v123 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v121) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v121);
                                        v117 = as_f32((uint32_t)v_shuffle32x4(v123, v123, 3, 3, 7, 7));
                                    }
                                    v124 = v_fsub32x4(v45, *(uint128_u *)(((char *)(v109)) - 288));
                                    v125 = v_shuffle32x4(v_fmul32x4(v124, v124), 0, 0, 1, 2, 7);
                                    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                                    v127 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)));
                                    v128 = as_f32(rsqrtss(as_u32(v127)));
                                    v129 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v127) & as_u32(f32_fma(f32_fma(v128 * v128 * v127, -0.5f, 0.5f), v128, v128) * v127)) / f32_max_x86(0.0001f, v117);
                                    v130 = !(1.0f >= v129);
                                    v131 = (!(v111 > v129) | (v115 != *(uint32_u *)&local_2f0[4]) | v130) == 0;
                                    if (__builtin_expect(!!(v131), 0)) {
                                        v111 = v129;
                                    }
                                    v108 = v131 ? (uint32_t)v112 : (uint32_t)v108;
                                    v132 = (v130 | (!(v113 > v129) | (v115 != *(uint32_u *)&local_2d4[16]))) == 0;
                                    if (__builtin_expect(!!(v132), 0)) {
                                        v113 = v129;
                                    }
                                    v107 = v132 ? (uint32_t)v112 : (uint32_t)v107;
                                    v133 = *(uint8_t *)local_2fc;
                                    *(uint32_u *)v110 = v116 + 1;
                                    *(uint8_t *)(((char *)(v110)) + v116 - 352) = *(uint64_u *)&local_2a4[12];
                                    if (v133 == 0) {
                                        if (__builtin_expect(!!(*(uint8_t *)&local_2f0[8] != 7), 1)) {
                                            v114 = v114 + 1;
                                        } else {
                                            v134 = *(uint64_u *)&local_284[4] + v112 + (uint64_t)g_148557c90;
                                            *(uint8_t *)v134 = *(uint8_t *)v134 + 1;
                                            v114 = v114 + 1;
                                        }
                                    } else {
                                        v135 = *(uint64_u *)&local_284[4] + v112;
                                        v136 = ((char *)((void *)g_1485579d0)) + v135;
                                        *(uint8_t *)v136 = *(uint8_t *)v136 + 1;
                                        if (*(uint8_t *)&local_2f0[8] != 7) {
                                            v114 = v114 + 1;
                                        } else {
                                            v137 = ((char *)((void *)g_148557f50)) + v135;
                                            *(uint8_t *)v137 = *(uint8_t *)v137 + 1;
                                            v138 = *(uint64_u *)&local_284[4] + v112 + (uint64_t)g_148557c90;
                                            *(uint8_t *)v138 = *(uint8_t *)v138 + 1;
                                            v114 = v114 + 1;
                                        }
                                    }
                                }
                            }
                        }
                        v112 = v112 + 1;
                        if ((uint32_t)v106 == v112) break;
                        v109 = ((char *)(v109)) + 320;
                        v110 = ((char *)(v110)) + 356;
                    }
                    *(uint8_t *)&local_1d8[9] = v108;
                    v16 = *(uint32_u *)&local_2f0[16];
                    v50 = *(uint32_u *)local_2fc;
                    v84 = *(uint32_u *)&local_2f0[8];
                    *(uint8_t *)&local_1d8[8] = v107;
                    v17 = u128(0xffffffffffffffff, 0xffffffffffffffff);
                } else {
                    v114 = 0;
                }
                sub_144d9d8a0((uint16_t)*(uint32_u *)&local_2f0[20], local_2f0);
                if (*(uint32_u *)local_2f0 == 0) {
                    v114 = v114 + 1;
                } else {
                    sub_144d9d8a0(*(uint16_u *)&local_2f0[14], &local_2f4);
                    if (__builtin_expect(!!(local_2f4 == 0), 0)) {
                        v114 = v114 + 1;
                    }
                }
                v139 = *(uint64_u *)&local_2a4[12];
                if (v114 != 1) {
                    v13 = ((struct s_1404db220_32 *)(*(ptr_u *)&local_2a4[4]));
                } else {
                    v140 = ((struct s_14003d080_35 *)(*(ptr_u *)&local_1d8[72]));
                    v13 = ((struct s_1404db220_32 *)(*(ptr_u *)&local_2a4[4]));
                    v141 = v140->f0x160_32;
                    if (v141 != 350) {
                        v140->f0x160_32 = v141 + 1;
                        *(uint8_t *)(((char *)((void *)v140)) + v141) = v139;
                        if ((uint8_t)v50 == 0) {
                            if ((uint8_t)v84 != 7) goto L_b54;
                        } else {
                            v142 = *(uint32_u *)&local_2d4[32];
                            v143 = *(ptr_u *)&local_2d4[4];
                            v144 = (uint8_t)v142 + 1;
                            *(uint32_u *)&local_2d4[32] = ((uint64_t)v142 & 0xffffffffffffff00) | v144;
                            *(uint8_t *)(g_148554a75 + (uint64_t)v143) = v144;
                            if ((uint8_t)v84 != 7) goto L_b54;
                            v145 = *(uint32_u *)&local_2d4[20];
                            v146 = *(ptr_u *)&local_2d4[4];
                            v147 = (uint8_t)v145 + 1;
                            *(uint32_u *)&local_2d4[20] = ((uint64_t)v145 & 0xffffffffffffff00) | v147;
                            *(uint8_t *)(g_148554a79 + (uint64_t)v146) = v147;
                        }
                        v148 = *(uint32_u *)&local_2d4[24];
                        v149 = *(ptr_u *)&local_2d4[4];
                        v150 = (uint8_t)v148 + 1;
                        *(uint32_u *)&local_2d4[24] = ((uint64_t)v148 & 0xffffffffffffff00) | v150;
                        *(uint8_t *)(g_148554a77 + (uint64_t)v149) = v150;
                    }
                }
            L_b54:
                v13->f0x10680_32 = v139 + 1;
                memcpy(((char *)((void *)v13)) + v139 * 192, local_268, 192);
                v151 = ((struct s_1404db220_44 *)(*(ptr_u *)(*(uint64_u *)&local_284[12] + 128)));
                if (v151 == NULL) goto continue_b57;
                v152 = (struct s_1404db220_45 *)v151->f0x28_64;
                if (v152 != NULL) {
                    v152->f0x120_8 = v152->f0x120_8 & 0xf7;
                }
            }
        }
    continue_b57:
        v153 = (uint8_t)v16 + 1;
        v16 = (v16 & 0xffffffffffffff00) | v153;
    } while (*(int32_u *)&local_2a4[24] > v153);
    return;
}

int8_t sub_1404dc2e0(uint32_t a1)
{
    struct s_1404dc2e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1404dc2e0_32 *)sub_144f57870(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v2 = (v1->f0xc4_8 & 2) == 0;
    }
    return v2;
}

int8_t sub_1404dc310(struct s_1404dc310_0 *a1, struct s_144f1d350_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t v1, v2, v3, v4, v5, v7, v11;
    uint32_t v6;
    int32_t v8, v12, v13, v14, v15, v16;
    void *v9, *v10;
    uint8_t local_68[64];

    sub_144f1d350(a2, local_68);
    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = a1->f0x8_32;
    v4 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_68, v_fmuladd32x4(*(uint128_t *)&local_68[16], v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)&local_68[48])));
    v5 = v_shuffle32x4(v4, v4, 3, 3, 7, 7);
    v6 = movemask32x4(v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v5));
    if (v6 == 0) {
        v7 = rcpps(v5);
        v8 = *(uint32_u *)a3;
        v9 = (void *)a5;
        v10 = (void *)a6;
        v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v7, v7), v4);
        v12 = f32_to_i32_trunc(as_f32((uint32_t)v11));
        *(uint32_u *)a3 = v8 >= v12 ? v12 : v8;
        v13 = *(uint32_u *)a4;
        *(uint32_u *)a4 = v13 > v12 ? v13 : v12;
        v14 = f32_to_i32_trunc(as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 3, 3)));
        v15 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v15 >= v14 ? v14 : v15;
        v16 = *(uint32_u *)v10;
        *(uint32_u *)v10 = v16 > v14 ? v16 : v14;
    }
    return (uint8_t)v6 == 0;
}

uint128_t sub_1404dc3f0(struct s_1404dc3f0_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v4 = rcpps(u128(0x4080000040800000, 0x4080000040800000));
    v5 = v_fsub32x4(v3, v1);
    v6 = v_fsub32x4(v2, v1);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v4), u128(0x4080000040800000, 0x4080000040800000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v4, v4), v_fadd32x4(v_fadd32x4(v_fadd32x4(v1, v2), *(uint128_u *)(((char *)((void *)a1)) + 32)), v3));
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v7), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v_shuffle32x4(v13, v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = rsqrtps(v18);
    v20 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
    v21 = v_fmul32x4(v20, v5);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v7), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v_shuffle32x4(v21, v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
    v29 = v_fmul32x4(v28, v6);
    v30 = v_shuffle32x4(v_fmul32x4(v29, v7), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v_shuffle32x4(v29, v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
    if (a1->f0x9f_8 != 0) {
        v32 = 0x3e000000;
    } else {
        v32 = 0;
    }
    v33 = v_shuffle32x4(v_shuffle32x4(v32, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v28, v_fmul32x4(0x3f000000, v26)), 0, 4, 1, 5), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & v_fmul32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v18), v20), 0, 4, 1, 5);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v33;
    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_shuffle32x4(v7, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 128) = v38;
    return v38;
}
