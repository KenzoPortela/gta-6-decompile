#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405722a0.h"
#include "unsorted/140004380.h"
#include "unsorted/140040480.h"
#include "unsorted/1400739a0.h"
#include "unsorted/14014ca70.h"
#include "unsorted/1401648f0.h"
#include "unsorted/14025f410.h"
#include "unsorted/1403a85f0.h"
#include "unsorted/140455620.h"
#include "unsorted/140471330.h"
#include "unsorted/140571bc0.h"
#include "unsorted/1407920b0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14094f5e0.h"
#include "unsorted/1410f5fd0.h"
#include "unsorted/14120ab50.h"
#include "unsorted/1413b3f10.h"
#include "unsorted/141508d70.h"
#include "unsorted/1418d1100.h"
#include "unsorted/1430f3e30.h"
#include "unsorted/1430f3fe0.h"
#include "unsorted/1430f4160.h"
#include "unsorted/1430f41b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e92980.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144f16110.h"
#include "unsorted/145224170.h"
#include "unsorted/145285440.h"

void sub_1405722a0(struct s_1405722a0_0 *a1, uint64_t a2, uint8_t a3, uint32_t a4)
{
    struct s_1405722a0_32 *v1;
    uint32_t v2, v4, v6, v9, v11, v12, v15, v16, v17, v18, v24, v26, v28, v36, v53, v58, v60;
    struct s_1405722a0_33 *v3;
    void *v5, *v13, *v20;
    uint64_t v7, v8, v22, v31, v32, v37, v38, v42, v43, v46, v49, v50, v59, v63, v64;
    uint128_t v10, v14, v23, v25, v33, v34, v39, v40, v41, v44, v45;
    bool v19, v56;
    v256_t v21, v47, v48;
    struct s_1405722a0_35 *v27;
    float v29, v30;
    int32_t v35;
    uint8_t v51, v54, v55, v57;
    struct s_1405722a0_36 *v52;
    struct s_1405722a0_37 *v61;
    uint16_t v62;
    uint8_t local_8fd;
    uint8_t local_8fc[20];
    uint128_t local_8e8;
    uint128_t local_8d8;
    uint8_t local_8c8[51];
    uint8_t local_888[64];
    uint8_t local_848[12];
    uint8_t local_838[21];
    uint8_t local_818[32];
    uint8_t local_7f8[32];
    uint8_t local_7d8[32];
    uint8_t local_7b8[632];
    uint8_t local_538[1202];

    if (a1->f0x18_8 != 2) {
        return;
    }
    v1 = (struct s_1405722a0_32 *)sub_14094ffe0(a1->f0x0_32);
    if (v1 == NULL) {
        sub_14025f410(a1, 1); return;
    }
    v2 = v1->f0x0_32;
    if ((uint8_t)sub_144e92980(v2, 0) != 0) {
        sub_14025f410(a1, 1); return;
    }
    if ((uint8_t)sub_144f16110(v2) == 0) {
        sub_14025f410(a1, 1); return;
    }
    v3 = (struct s_1405722a0_33 *)sub_144e929d0(v2);
    if (v3 == NULL || (v3->f0x84_8 & 8) == 0) {
        sub_14025f410(a1, 1); return;
    }
    v4 = *(uint32_u *)&g_14a951d80;
    v5 = *(ptr_u *)&g_14a951d88;
    if (v4 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = (((uint64_t)a1 >> 33) ^ (uint64_t)a1) * 0xff51afd7ed558ccd;
        v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
        v9 = (v8 >> 33) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & (v4 - 1);
            v13 = v5 + (uint64_t)v12 * 272;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v13 + 16 + (v17 << 4)) == (uint64_t)a1) {
                        v6 = v17 | (v12 << 4);
                        goto break_b16;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v6 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b16:
    local_8fd = a3;
    *(uint64_u *)&local_8fc[12] = a2;
    *(ptr_u *)&local_8fc[4] = v3;
    v19 = v6 == -1;
    if ((v19 & (uint8_t)a4) != 1) {
        if (v19) {
            sub_14025f410(a1, 1);
            return;
        }
        v20 = *(ptr_u *)((v6 != -1 ? ((v6 & 0xf) << 4) + ((uint64_t)v5 + (uint64_t)(v6 >> 4) * 272) + 16 : 0) + 8);
        v21 = *(v256_u *)v20;
        *(v256_u *)&local_888[32] = *(v256_u *)(v20 + 32);
        *(v256_u *)local_888 = v21;
    } else {
        sub_1418d1100(a1, local_888, sub_144e929d0(v2));
    }
    v22 = a1->f0x10_64;
    v23 = a1->f0xc_32;
    v24 = a1->f0x0_32;
    v25 = v_shuffle32x4(v_shuffle32x4(insert128(v23, v22, 64, 64), (uint128_t)v22, 0, 2, 5, 7), v23, 0, 1, 2, 4);
    v26 = *(uint32_u *)(sub_1404714f0((uint16_t)v24) + 188);
    v27 = (struct s_1405722a0_35 *)sub_14094fd20(v24);
    v28 = *(uint32_u *)&g_14a951d4c;
    v29 = f32_max_x86(10.0f, v27->f0x34_f32 * 0.5f);
    v30 = v29 * v29;
    if (v28 != 0) {
        v31 = *(uint64_u *)&g_14a951d50;
        v32 = 0;
        do {
            v33 = v_fsub32x4(*(uint128_t *)(v31 + v32 + 16), v25);
            v34 = v_fmul32x4(v33, v33);
            if (v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)))) {
                sub_14025f410(a1, 1);
                return;
            }
            v32 = v32 + 32;
        } while ((uint64_t)v28 << 5 != v32);
    }
    v35 = *(uint32_u *)&g_14a4ac194;
    v36 = v26 & 1;
    if (v35 >= 1) {
        if (v36 != 0) {
            v37 = 0;
            do {
                v38 = sub_144dd0bd0(*(uint32_u *)(g_14a4ac198 + (v37 << 2)));
                if (v38 != 0) {
                    local_8d8 = *(uint128_t *)(v38 + 112);
                    sub_144dc3790(&local_8d8, local_7b8);
                    v39 = v_fsub32x4(*(uint128_t *)local_7b8, v25);
                    v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                    if (v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)))) {
                        sub_14025f410(a1, 1);
                        return;
                    }
                }
                v37 = v37 + 1;
            } while ((uint64_t)v35 != v37);
        } else {
            v42 = 0;
            do {
                v43 = sub_144dd0bd0(*(uint32_u *)(g_14a4ac198 + (v42 << 2)));
                if (v43 != 0) {
                    local_8e8 = *(uint128_t *)(v43 + 112);
                    sub_144dc3790(&local_8e8, local_8c8);
                    v44 = v_fsub32x4(*(uint128_t *)local_8c8, v25);
                    v45 = v_fmul32x4(v44, v44);
                    if (v30 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)))) {
                        sub_14025f410(a1, 1);
                        return;
                    }
                }
                v42 = v42 + 1;
            } while ((uint64_t)v35 != v42);
        }
    }
    sub_145285ab0(local_7b8);
    *(uint16_u *)&local_538[1200] = 16;
    sub_140456040(local_7b8, v1);
    *(uint64_u *)&local_538[948] = 0x50000000a;
    v46 = sub_145288bb0(2);
    v47 = *(v256_u *)local_888;
    v48 = *(v256_u *)&local_888[32];
    *(uint16_u *)&local_538[964] = v46;
    *(v256_u *)&local_538[976] = v47;
    *(v256_u *)&local_538[1008] = v48;
    *(uint16_u *)&local_538[1041] = 257;
    *(uint8_t *)&local_538[1045] = 0;
    *(uint8_t *)&local_7b8[624] = 1;
    *(uint8_t *)&local_7b8[631] = 1;
    *(uint8_t *)&local_538[1120] = 12;
    *(uint8_t *)&local_538[1151] = v1->f0x8_32 == 0x4000;
    *(uint8_t *)local_7b8 = 1;
    *(uint8_t *)&local_7b8[72] = 1;
    *(uint16_u *)&local_538[1096] = 257;
    *(uint32_u *)&local_538[1100] = a1->f0x0_32;
    sub_1410f83f0(local_7b8);
    v49 = *(uint64_u *)&local_8fc[4];
    v50 = *(uint64_u *)&local_8fc[12];
    v51 = local_8fd;
    *(uint32_u *)&local_8c8[35] = 0;
    *(uint32_u *)&local_8c8[32] = 0;
    *(uint128_t *)local_8c8 = v25;
    *(uint64_u *)&local_8c8[16] = v49;
    *(ptr_u *)&local_8c8[24] = (void *)v1 + 20;
    *(uint64_u *)&local_8c8[40] = v50;
    *(uint8_t *)&local_8c8[48] = 0;
    *(uint8_t *)&local_8c8[49] = v51;
    *(uint8_t *)&local_8c8[50] = 0;
    sub_145289250(local_8c8);
    *(uint8_t *)&local_7b8[153] = *(uint8_t *)&local_8c8[36];
    v52 = *(ptr_u *)&local_8c8[40];
    if (v52 == NULL) {
        v53 = 0;
    } else {
        v53 = v52->f0x24_32;
    }
    v54 = *(uint8_t *)&local_8c8[33];
    v55 = *(uint8_t *)&local_8c8[34];
    *(uint32_u *)&local_7b8[160] = v53;
    v56 = v54 != 0;
    v57 = *(uint8_t *)&local_8c8[32];
    *(uint32_u *)&local_538[124] = v56 ? (uint32_t)20 : 1;
    *(uint8_t *)&local_538[132] = v57;
    *(uint8_t *)&local_538[133] = v55;
    if (!v56) {
        *(uint16_u *)&local_7b8[92] = 1799;
        *(uint32_u *)&local_538[124] = 11;
    }
    v58 = a1->f0x0_32;
    *(uint128_t *)local_838 = v25;
    *(float_u *)&local_838[16] = v30;
    *(ptr_u *)local_7d8 = local_838;
    *(uint8_t *)&local_838[20] = v36;
    *(ptr_u *)&local_7d8[8] = (void *)sub_1430f3fe0;
    *(ptr_u *)local_848 = a1;
    *(ptr_u *)&local_7d8[16] = (void *)sub_1403a85f0;
    *(ptr_u *)&local_7d8[24] = (void *)sub_140004380;
    *(ptr_u *)local_7f8 = local_8fc;
    *(uint32_u *)local_8fc = v58;
    *(uint32_u *)&local_848[8] = v58;
    *(ptr_u *)&local_7f8[8] = (void *)sub_1430f4160;
    *(ptr_u *)&local_7f8[16] = (void *)sub_1413b41f0;
    *(ptr_u *)&local_7f8[24] = (void *)sub_140004380;
    *(ptr_u *)local_818 = local_848;
    *(ptr_u *)&local_818[8] = (void *)sub_1430f41b0;
    *(ptr_u *)&local_818[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_818[24] = (void *)sub_140004380;
    v59 = sub_1407920b0(local_818, local_7f8, local_7b8, local_7d8);
    sub_141508d70(a1, (uint32_t)v59);
    if ((uint32_t)v59 == -1) {
        v60 = *(uint32_u *)local_8fc;
        v61 = (struct s_1405722a0_37 *)sub_14120ab50(v60);
        if (v61 == NULL || v61->f0x18_8 == 4) {
            v62 = v60;
        } else {
            sub_14025f410(v61, 1);
            v62 = *(uint16_u *)local_8fc;
        }
        sub_1430f3e30(*(uint64_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v62 << 3)));
    }
    *(uint64_u *)&local_538[208] = 22;
    sub_1452858a0(local_538);
    *(uint64_u *)&local_7b8[344] = 16;
    *(uint32_u *)&local_7b8[324] = 0;
    v63 = *(uint64_u *)&local_7b8[328];
    if (v63 != 0) {
        sub_144d9c130(v63);
    }
    *(uint32_u *)&local_7b8[320] = 0;
    *(uint64_u *)&local_7b8[328] = 0;
    sub_145224170(*(uint64_u *)&local_7b8[304]);
    *(uint32_u *)&local_7b8[204] = 0;
    v64 = *(uint64_u *)&local_7b8[208];
    if (v64 == 0) {
        return;
    }
    sub_144d9c130(v64);
    return;
}
