#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402aac10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/14011f640.h"
#include "unsorted/142493550.h"
#include "unsorted/144e3cbf0.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144f54050.h"
#include "unsorted/145178b90.h"
#include "unsorted/1453f9fa0.h"
#include "unsorted/1454ffcb0.h"
#include "unsorted/1455db8cc.h"

void sub_1402aac10(struct s_1402aac10_0 *a1, uint32_t a2)
{
    struct s_1402aac10_33 *v1;
    uint8_t v2, v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1402aac10_33 *)a1->f0x8_64;
    v2 = 1;
    if (*(uint64_u *)&g_147665c90 != 0 && (int8_t)v1->f0xe_8 <= -1) {
        v2 = (uint8_t)(v1->f0x3e_8 - 3) < 254;
    }
    v3 = (uint8_t)a2 & 0x1f;
    if (lshr32((uint32_t)v1->f0x38_16, v3) >= 16 && lshr32((uint32_t)v1->f0x3a_16, v3) >= 16 && v2 == 0) {
        sub_1402aadd0(a1, a2); return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    sub_1453fa0a0(*(uint64_u *)v5);
    sub_142494460(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(*(uint64_u *)v5); return;
}

void sub_1402aacf0(struct s_1402aacf0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1->f0x12190_32 << 2;
    sub_144f54050(a1, *(uint32_u *)(g_149ab3be0 + v1), *(uint32_u *)(g_149ab3b80 + v1), *(uint32_u *)(g_149ab3bb0 + v1));
    if ((*(uint32_u *)a1->f0x12198_64 & 0xc000000) == 0) {
        if ((uint8_t)sub_144e88f60(a1) != 0) {
            v2 = (void *)a1->f0x12198_64;
            while ((*(uint32_u *)v2 & 0xe000000) != 0x2000000) {
                sub_140037a50(v2, 0, 1);
            }
            sub_140056cb0(a1, __noarg, __noarg);
        }
    }
    sub_14517a220(a1);
    if (a1->f0x1237d_8 != 4) {
        a1->f0x1237d_8 = 4;
        a1->f0x12520_64 = ((uint32_t)(a1->f0x123fd_8 != 4) << 18) | (a1->f0x12520_64 & 0xfffffffffffbffff);
    }
    return;
}

uint64_t sub_1402aadc0(void *a1, uint32_t a2)
{
    return sub_144e3cbf0(a1, a2);
}

void sub_1402aadd0(struct s_1402aadd0_0 *a1, uint32_t a2)
{
    uint64_t v1, v20, v31, v34, v44, v45, v48, v51, v69, v70, v73;
    void *v2, *v46, *v53, *v75;
    struct s_1402aadd0_35 *v3;
    uint32_t v4, v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v18, v19, v22, v24, v25, v26, v27, v28,
        v29, v30, v35, v36, v37, v38, v39, v40, v43, v47, v57, v58, v59, v60, v61, v62, v63, v66, v67,
        v77, v80, v81;
    uint8_t v6, v9, v17, v21, v32, v49, v54, v71, v76;
    struct s_1402aadd0_38 *v23;
    uint128_t v33, v42, v65;
    int64_t v41, v64;
    uint16_t v50, v56, v72, v79;
    struct s_1402aadd0_39 *v52;
    struct s_1402aadd0_40 *v55;
    int32_t v68;
    struct s_1402aadd0_36 *v74;
    struct s_1402aadd0_37 *v78;
    uint8_t local_163;
    uint8_t local_162[90];
    uint8_t local_108[80];
    uint8_t local_a4[6];
    uint8_t local_9e[6];

    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
    v3 = (struct s_1402aadd0_35 *)a1->f0x8_64;
    v4 = v3->f0x42_8;
    v5 = (uint32_t)v3->f0x3c_16 << 5;
    v6 = v3->f0x3e_8;
    *(uint16_u *)local_9e = (a2 + 1) & 0xf;
    v7 = (v6 != 3 ? v5 : 32) | ((~a2 + v4) & 0xf);
    *(uint16_u *)&local_9e[2] = v7;
    *(uint16_u *)&local_9e[4] = v4 << 12;
    VCALL(v2, 88)(v2, a1, local_9e, v7);
    *(uint64_u *)&local_162[18] = sub_1454ffcb0(v3->f0x3f_8);
    v8 = v3->f0x42_8;
    v9 = v3->f0x3e_8;
    v10 = v3->f0x3c_16;
    v11 = v3->f0x38_32;
    local_163 = v9;
    v12 = v8 - 1;
    v13 = v9 != 3 ? v10 : 1;
    *(uint8_t *)&local_162[14] = v13 == 1;
    v14 = 31 - clz32(v11 >> 16);
    v15 = 31 - clz32((uint32_t)(uint16_t)v11);
    *(uint32_u *)&local_162[6] = v14 < v15 ? v14 : v15;
    if (v12 > v14 || v12 > v15) {
        v16 = *(uint32_u *)&local_162[6];
    } else {
        v16 = v12;
    }
    *(uint32_u *)&local_162[10] = v16;
    v17 = local_163;
    *(uint16_u *)local_a4 = a2 & 0xf;
    v18 = (v17 != 2 ? v13 : v10) << 5;
    *(uint16_u *)&local_a4[2] = v18 + 1;
    *(uint16_u *)&local_a4[4] = v8 << 12;
    VCALL(v2, 80)(v2, v3, local_a4, v14);
    v19 = *(uint32_u *)&local_162[10];
    v20 = v19 - a2;
    if (v19 == a2) {
        return;
    }
    *(uint32_u *)&local_162[6] = *(uint32_u *)&local_162[6] - 3;
    *(uint64_u *)&local_162[50] = v18;
    *(ptr_u *)&local_162[58] = v3;
    v21 = local_163;
    v22 = v21 != 2 ? v13 : (v13 * 0xaaab) >> 18;
    *(uint32_u *)&local_162[42] = v22;
    if (v22 == 0) {
        v23 = *(ptr_u *)&local_162[58];
        v24 = *(uint64_u *)&local_162[50];
        v25 = v19;
        for (;;) {
            v26 = *(uint32_u *)&local_162[6];
            v27 = (uint32_t)v20 < 4 ? (uint32_t)v20 : 4;
            v28 = v27 + v1;
            v29 = v23->f0x42_8;
            v30 = v28 == v25 ? v27 : (v28 < v26 ? v27 : ~(uint32_t)v1 + v26);
            *(uint16_u *)local_162 = (uint32_t)(v1 + 1) & 0xf;
            *(uint16_u *)&local_162[2] = (v30 & 0xf) | v24;
            *(uint16_u *)&local_162[4] = v29 << 12;
            VCALL(v2, 80)(v2, v23, local_162, v20);
            if ((uint32_t)v20 != v30) {
                v20 = (uint32_t)v20 - v30;
                v1 = (uint32_t)v1 + v30;
                v25 = *(uint32_u *)&local_162[10];
            } else {
                break;
            }
        }
    } else {
        v31 = *(uint64_u *)&local_162[18];
        v32 = (v9 == 1) & *(uint8_t *)&local_162[14];
        *(uint32_u *)&local_162[14] = (uint64_t)(v21 == 2) * 5 + 1;
        v33 = v_zext16to32x4((uint64_t)v11);
        v34 = (int32_t)(v31 - 1);
        *(uint64_u *)&local_162[66] = (uint32_t)((v31 << 2) - 5);
        if (v32 == 0) {
            *(ptr_u *)&local_162[82] = (void *)a1 + 40;
            *(ptr_u *)&local_162[74] = (void *)a1 + 104;
            *(uint64_u *)&local_162[42] = *(uint32_u *)&local_162[42];
            v35 = v19;
            for (;;) {
                v36 = *(uint32_u *)&local_162[6];
                *(uint64_u *)&local_162[18] = v1;
                v37 = v1 + 1;
                *(uint32_u *)&local_162[26] = v20;
                v38 = (uint32_t)v20 < 4 ? (uint32_t)v20 : 4;
                v39 = v38 + v1;
                v40 = v39 == v35 ? v38 : (v39 < v36 ? v38 : ~(uint32_t)v1 + v36);
                v41 = (uint32_t)v1;
                v42 = v_lshr32x4(v33, (uint64_t)v41);
                *(uint32_u *)&local_162[38] = (uint32_t)v42 >> 4;
                v43 = *(uint64_u *)&local_162[66];
                *(uint32_u *)&local_162[34] = (uint32_t)(v42 >> 32) >> 4;
                *(uint32_u *)&local_162[30] = v43 + v40;
                v44 = 0;
                do {
                    v45 = *(uint16_u *)&g_147665c2a;
                    *(uint128_t *)&local_108[16] = 0;
                    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
                    *(uint32_u *)&local_108[40] = 0x3f800000;
                    *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_108[76] = 0;
                    *(uint64_u *)local_108 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_lshr32x4(v42, 1)));
                    *(float_u *)&local_108[8] = (float)v41;
                    *(float_u *)&local_108[12] = (float)(int64_t)(uint64_t)(uint32_t)v44;
                    VCALL(v2, 23)(v2, v45, local_108, 96);
                    if (local_163 != 2) {
                        v46 = *(ptr_u *)&local_162[82];
                        v47 = (a1->f0x76_8 == 3 ? 1 : (uint32_t)a1->f0x74_16) * *(uint32_u *)&local_162[18] + (uint32_t)v44;
                    } else {
                        v46 = *(ptr_u *)&local_162[74];
                        v47 = *(uint64_u *)&local_162[18] + ((uint64_t)(uint32_t)(v44 * 3) << 1);
                    }
                    VCALL(v2, 26)(v2, *(uint16_u *)&g_147665c2c, *(uint64_u *)(*(uint64_u *)v46 + ((uint64_t)v47 << 3)));
                    if ((int32_t)v40 < 1) goto continue_b30;
                    v48 = 0;
                    do {
                        v49 = a1->f0x76_8;
                        if (v49 == 3) {
                            v50 = 1;
                        } else {
                            v50 = a1->f0x74_16;
                        }
                        v51 = *(uint64_u *)(a1->f0x48_64 + ((uint64_t)(v50 / (uint16_t)((uint64_t)(v49 == 2) * 5 + 1) * (uint32_t)(v37 + v48) + (uint32_t)v44) << 3));
                        VCALL(v2, 18)(v2, *(uint16_u *)(g_147665c30 + ((v34 << 3) + (v48 << 1))), v51);
                        v48 = v48 + 1;
                    } while (v40 != v48);
                continue_b30:
                    v52 = *(ptr_u *)&g_147665c90;
                    v53 = (void *)v52->f0xc68_64;
                    v54 = *(uint8_t *)(v52->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v53 + ((uint64_t)*(uint8_t *)&g_147665c28 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&local_162[30]) * 24 + 5);
                    VCALL(v2, 12)(v2, *(uint64_u *)(v52->f0xc60_64 + ((uint64_t)v54 << 3)), v53, 2319);
                    VCALL(v2, 44)(v2, *(uint32_u *)&local_162[38], *(uint32_u *)&local_162[34], *(uint32_u *)&local_162[14]);
                    v44 = v44 + 1;
                } while (v44 != *(uint64_u *)&local_162[42]);
                v55 = *(ptr_u *)&local_162[58];
                v56 = (v40 & 0xf) | *(uint32_u *)&local_162[50];
                v57 = v55->f0x42_8;
                *(uint16_u *)local_162 = v37 & 0xf;
                *(uint16_u *)&local_162[2] = v56;
                *(uint16_u *)&local_162[4] = v57 << 12;
                VCALL(v2, 80)(v2, v55, local_162);
                v58 = *(uint32_u *)&local_162[26];
                if (v58 == v40) {
                    return;
                }
                v20 = v58 - v40;
                v1 = (uint32_t)*(uint64_u *)&local_162[18] + v40;
                v35 = *(uint32_u *)&local_162[10];
            }
        }
        v59 = v19;
        do {
            v60 = *(uint32_u *)&local_162[6];
            v61 = v1 + 1;
            *(uint32_u *)&local_162[26] = v20;
            *(uint64_u *)&local_162[18] = v1;
            v62 = (uint32_t)v20 < 4 ? (uint32_t)v20 : 4;
            v63 = v62 + v1;
            v64 = (uint32_t)v1;
            v65 = v_lshr32x4(v33, (uint64_t)v64);
            v66 = v63 == v59 ? v62 : (v63 < v60 ? v62 : ~(uint32_t)v1 + v60);
            v67 = *(uint64_u *)&local_162[66];
            *(uint32_u *)&local_162[38] = (uint32_t)v65 >> 4;
            *(uint32_u *)&local_162[34] = (uint32_t)(v65 >> 32) >> 4;
            *(uint32_u *)&local_162[30] = v67 + v66;
            v68 = 0;
            do {
                v69 = *(uint16_u *)&g_147665c2a;
                *(uint128_t *)&local_108[16] = 0;
                *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
                *(uint32_u *)&local_108[40] = 0x3f800000;
                *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_108[76] = 0;
                *(uint64_u *)local_108 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_lshr32x4(v65, 1)));
                *(float_u *)&local_108[8] = (float)v64;
                *(float_u *)&local_108[12] = (float)v68;
                VCALL(v2, 23)(v2, v69, local_108, 96);
                VCALL(v2, 26)(v2, *(uint16_u *)&g_147665c52, *(uint64_u *)(a1->f0x38_64 + ((uint64_t)((a1->f0x76_8 == 3 ? 1 : (uint32_t)a1->f0x74_16) * (uint32_t)v1 + v68) << 3)));
                if ((int32_t)v66 < 1) goto continue_b14;
                v70 = 0;
                do {
                    v71 = a1->f0x76_8;
                    if (v71 == 3) {
                        v72 = 1;
                    } else {
                        v72 = a1->f0x74_16;
                    }
                    v73 = *(uint64_u *)(a1->f0x48_64 + ((uint64_t)(v72 / (uint16_t)((uint64_t)(v71 == 2) * 5 + 1) * (uint32_t)(v61 + v70) + v68) << 3));
                    VCALL(v2, 18)(v2, *(uint16_u *)(g_147665c60 + ((v34 << 3) + (v70 << 1))), v73);
                    v70 = v70 + 1;
                } while (v66 != v70);
            continue_b14:
                v74 = *(ptr_u *)&g_147665c90;
                v75 = (void *)v74->f0xc68_64;
                v76 = *(uint8_t *)(v74->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v75 + ((uint64_t)*(uint8_t *)&g_147665c50 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&local_162[30]) * 24 + 5);
                VCALL(v2, 12)(v2, *(uint64_u *)(v74->f0xc60_64 + ((uint64_t)v76 << 3)), v75, 2319);
                VCALL(v2, 44)(v2, *(uint32_u *)&local_162[38], *(uint32_u *)&local_162[34], *(uint32_u *)&local_162[14]);
                v1 = *(uint64_u *)&local_162[18];
                v77 = v68 + 1;
                v68 = v77;
            } while ((uint32_t)v68 != *(uint32_u *)&local_162[42]);
            v78 = *(ptr_u *)&local_162[58];
            v79 = (v66 & 0xf) | *(uint32_u *)&local_162[50];
            v80 = v78->f0x42_8;
            *(uint16_u *)local_162 = v61 & 0xf;
            *(uint16_u *)&local_162[2] = v79;
            *(uint16_u *)&local_162[4] = v80 << 12;
            VCALL(v2, 80)(v2, v78, local_162);
            v81 = *(uint32_u *)&local_162[26];
            v20 = v81 - v66;
            v1 = (uint32_t)v1 + v66;
            v59 = *(uint32_u *)&local_162[10];
        } while (v81 != v66);
    }
    return;
}
