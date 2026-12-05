#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a74d00.h"
#include "unsorted/140001000.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140051e80.h"
#include "unsorted/14005a470.h"
#include "unsorted/1402aac10.h"
#include "unsorted/144e6abc0.h"
#include "unsorted/145464120.h"
#include "unsorted/1454ffcb0.h"
#include "unsorted/1455db8cc.h"

void sub_140a74d00(void *a1, struct s_140a74d00_1 *a2)
{
    void *v1, *v12, *v13, *v18, *v19;
    uint64_t v2, v5, v6, v17, v20, v22, v23;
    uint32_t v3, v10, v15, v21;
    struct s_140a74d00_1 *v4;
    int32_t v7, v16;
    float v8;
    struct s_140a74d00_33 *v9;
    struct s_140a74d00_35 *v11;
    uint8_t v14;
    uint8_t local_58[16];

    if (a2->f0x300_32 != 0) {
        v1 = (void *)a2 + 32;
        v2 = 0;
        do {
            VCALL(a1, 62)(a1, *(uint64_u *)v1, 5);
            v3 = a2->f0x300_32;
            v2 = v2 + 1;
            v1 = v1 + 48;
        } while (v2 < v3);
        if (v3 != 0) {
            v4 = a2;
            v5 = 0;
            do {
                VCALL(a1, 26)(a1, *(uint16_u *)&g_147b9a7b8, *(uint64_u *)(v4->f0x10_64 + 40));
                VCALL(a1, 18)(a1, *(uint16_u *)&g_147b9a7ba, v4->f0x20_64);
                *(uint32_u *)&local_58[12] = 0;
                v6 = *(uint16_u *)&g_147b9a7be;
                v7 = v4->f0x0_32;
                *(uint32_u *)local_58 = v7;
                v8 = v4->f0x8_f32;
                *(uint64_u *)&local_58[4] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8 * (float)v7), 0, 4, 2, 3));
                VCALL(a1, 23)(a1, v6, local_58, 16);
                v9 = (struct s_140a74d00_33 *)v4->f0x18_64;
                if (v9 == NULL) {
                    v10 = 4;
                } else {
                    VCALL(a1, 26)(a1, *(uint16_u *)&g_147b9a7bc, *(uint64_u *)(v9->f0x8_64 + 40));
                    v10 = 5;
                }
                v11 = *(ptr_u *)&g_147b9a7c0;
                v12 = (void *)v11->f0xc60_64;
                v13 = (void *)v11->f0xc70_64;
                v14 = *(uint8_t *)(v13 + (uint64_t)(((*(uint32_u *)(v11->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_1469483bf << 2)) >> 15) & 0x1ff) + v10) * 24 + 5);
                VCALL(a1, 12)(a1, *(uint64_u *)(v12 + ((uint64_t)v14 << 3)), v12, v13);
                v15 = v4->f0x0_32;
                v16 = v15 + 7;
                v17 = (uint32_t)((int32_t)(v16 > -1 ? (uint32_t)v16 : v15 + 14) >> 3);
                VCALL(a1, 44)(a1, v17, v17, 1);
                v5 = v5 + 1;
                v4 = (void *)v4 + 48;
            } while (v5 < a2->f0x300_32);
        }
    }
    VCALL(a1, 21)(a1, *(uint16_u *)&g_147b9a7be);
    if (a2->f0x300_32 == 0) {
        return;
    }
    v18 = (void *)a2 + 40;
    v19 = v18;
    v20 = 0;
    do {
        VCALL(a1, 63)(a1, *(uint64_u *)v19, 5);
        v21 = a2->f0x300_32;
        v20 = v20 + 1;
        v19 = v19 + 48;
    } while (v20 < v21);
    if (v21 != 0) {
        v22 = 0;
        do {
            v23 = sub_140a74f40();
            sub_140a74f30(*(uint64_u *)v18, (uint8_t)v23);
            v22 = v22 + 1;
            v18 = v18 + 48;
        } while (v22 < a2->f0x300_32);
    }
    return;
}

void sub_140a74f30(struct s_140a74fc0_0 *a1, uint8_t a2)
{
    sub_140a74fc0(a1, a2); return;
}

int8_t sub_140a74f40(void)
{
    return *(uint8_t *)&g_1476aaaba;
}

void sub_140a74f50(struct s_140a74f50_0 *a1, struct s_140a74f50_1 *a2, uint64_t a3)
{
    struct s_140a74f50_32 *v1;
    struct s_140a74f50_33 *v2;
    uint8_t v3;
    uint8_t local_8[6];

    if (a2 != NULL) {
        v1 = (struct s_140a74f50_32 *)a2->f0x8_64;
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2 = (struct s_140a74f50_33 *)a1->f0x8_64;
            v3 = v2->f0x12295_8;
            *(uint16_u *)&local_8[4] = a2->f0x1c_16;
            *(uint32_u *)local_8 = a2->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_145464120(v2, 1, v1, local_8, (uint16_t)((uint32_t)a3 | (v3 == 0 ? (uint32_t)64 : 256)));
        }
    }
    return;
}

void sub_140a74fc0(struct s_140a74fc0_0 *a1, uint8_t a2)
{
    uint8_t v1, v4, v6, v10, v18, v22, v52, v57, v76, v81;
    void *v2, *v49, *v56, *v80;
    struct s_140a74fc0_35 *v3;
    uint32_t v5, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v20, v21, v23, v25, v26, v28, v29, v30,
        v31, v32, v33, v36, v38, v39, v40, v41, v42, v43, v46, v50, v60, v61, v62, v64, v65, v66, v67,
        v68, v71, v72, v82, v85, v86;
    uint64_t v19, v27, v34, v37, v47, v48, v51, v54, v63, v74, v75, v78;
    struct s_140a74fc0_38 *v24;
    uint128_t v35, v45, v70;
    int64_t v44, v69;
    uint16_t v53, v59, v77, v84;
    struct s_140a74fc0_39 *v55;
    struct s_140a74fc0_40 *v58;
    int32_t v73;
    struct s_140a74fc0_36 *v79;
    struct s_140a74fc0_37 *v83;
    uint8_t local_16a[98];
    uint8_t local_108[80];
    uint8_t local_a4[6];
    uint8_t local_9e[6];

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (a2 == 0) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = (void *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776));
        v3 = (struct s_140a74fc0_35 *)a1->f0x8_64;
        v4 = v3->f0x42_8;
        v5 = (uint32_t)v3->f0x3c_16 << 5;
        v6 = v3->f0x3e_8;
        *(uint16_u *)local_9e = 1;
        v7 = (v6 != 3 ? v5 : 32) | ((v4 - 1) & 0xf);
        *(uint16_u *)&local_9e[2] = v7;
        *(uint16_u *)&local_9e[4] = (uint32_t)v4 << 12;
        VCALL(v2, 88)(v2, a1, local_9e, v7);
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = (void *)sub_144e6b090(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4360));
        v3 = (struct s_140a74fc0_35 *)a1->f0x8_64;
    }
    v8 = (uint32_t)sub_1454ffcb0(v3->f0x3f_8);
    v9 = v3->f0x42_8;
    v10 = v3->f0x3e_8;
    v11 = v3->f0x3c_16;
    *(ptr_u *)&local_16a[34] = v3;
    v12 = v3->f0x38_32;
    *(uint8_t *)&local_16a[10] = v10;
    v13 = v9 - 1;
    v14 = v10 != 3 ? v11 : 1;
    v15 = 31 - clz32((uint32_t)(uint16_t)v12);
    v16 = 31 - clz32(v12 >> 16);
    *(uint32_u *)&local_16a[6] = v16 < v15 ? v16 : v15;
    if (v13 > v16 || v13 > v15) {
        v17 = *(uint32_u *)&local_16a[6];
    } else {
        v17 = v13;
    }
    v18 = *(uint8_t *)&local_16a[10];
    v19 = *(uint64_u *)&local_16a[34];
    *(uint32_u *)&local_16a[14] = v17;
    *(uint16_u *)local_a4 = 0;
    v20 = (v18 != 2 ? v14 : v11) << 5;
    *(uint16_u *)&local_a4[2] = v20 + 1;
    *(uint16_u *)&local_a4[4] = v9 << 12;
    VCALL(v2, 80)(v2, v19, local_a4, v16);
    v21 = *(uint32_u *)&local_16a[14];
    if (v21 == 0) {
        return;
    }
    *(uint32_u *)&local_16a[6] = *(uint32_u *)&local_16a[6] - 3;
    *(uint64_u *)&local_16a[50] = v20;
    v22 = *(uint8_t *)&local_16a[10];
    v23 = v22 != 2 ? v14 : (v14 * 0xaaab) >> 18;
    *(uint32_u *)&local_16a[42] = v23;
    if (v23 == 0) {
        v24 = *(ptr_u *)&local_16a[34];
        v25 = *(uint64_u *)&local_16a[50];
        v26 = v21;
        v27 = 0;
        v28 = v21;
        for (;;) {
            v29 = *(uint32_u *)&local_16a[6];
            v30 = v26 < 4 ? v26 : 4;
            v31 = v30 + v27;
            v32 = v24->f0x42_8;
            v33 = v31 == v28 ? v30 : (v31 < v29 ? v30 : ~(uint32_t)v27 + v29);
            *(uint16_u *)local_16a = (uint32_t)(v27 + 1) & 0xf;
            *(uint16_u *)&local_16a[2] = (v33 & 0xf) | v25;
            *(uint16_u *)&local_16a[4] = v32 << 12;
            VCALL(v2, 80)(v2, v24, local_16a);
            if (v26 != v33) {
                v26 = v26 - v33;
                v27 = (uint32_t)v27 + v33;
                v28 = *(uint32_u *)&local_16a[14];
            } else {
                break;
            }
        }
    } else {
        v34 = (int32_t)(v8 - 1);
        *(uint64_u *)&local_16a[74] = (uint32_t)(((uint64_t)v8 << 2) - 5);
        *(uint32_u *)&local_16a[30] = (uint64_t)(v22 == 2) * 5 + 1;
        v35 = v_zext16to32x4((uint64_t)v12);
        if (((v10 == 1) & (v14 == 1)) == 0) {
            *(ptr_u *)&local_16a[90] = (void *)a1 + 40;
            *(ptr_u *)&local_16a[82] = (void *)a1 + 104;
            *(uint64_u *)&local_16a[42] = *(uint32_u *)&local_16a[42];
            v36 = v21;
            v37 = 0;
            v38 = v21;
            for (;;) {
                v39 = *(uint32_u *)&local_16a[6];
                *(uint32_u *)&local_16a[70] = v36;
                v40 = v37 + 1;
                *(uint64_u *)&local_16a[58] = v37;
                v41 = v36 < 4 ? v36 : 4;
                v42 = v41 + v37;
                v43 = v42 == v38 ? v41 : (v42 < v39 ? v41 : ~(uint32_t)v37 + v39);
                v44 = (uint32_t)v37;
                v45 = v_lshr32x4(v35, (uint64_t)v44);
                *(uint32_u *)&local_16a[26] = (uint32_t)v45 >> 4;
                v46 = *(uint64_u *)&local_16a[74];
                *(uint32_u *)&local_16a[22] = (uint32_t)(v45 >> 32) >> 4;
                *(uint32_u *)&local_16a[18] = v46 + v43;
                v47 = 0;
                do {
                    v48 = *(uint16_u *)&g_147665c2a;
                    *(uint128_t *)&local_108[16] = 0;
                    *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
                    *(uint32_u *)&local_108[40] = 0x3f800000;
                    *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_108[76] = 0;
                    *(uint64_u *)local_108 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_lshr32x4(v45, 1)));
                    *(float_u *)&local_108[8] = (float)v44;
                    *(float_u *)&local_108[12] = (float)(int64_t)(uint64_t)(uint32_t)v47;
                    VCALL(v2, 23)(v2, v48, local_108, 96);
                    if (*(uint8_t *)&local_16a[10] != 2) {
                        v49 = *(ptr_u *)&local_16a[90];
                        v50 = (a1->f0x76_8 == 3 ? 1 : (uint32_t)a1->f0x74_16) * (uint32_t)v37 + (uint32_t)v47;
                    } else {
                        v49 = *(ptr_u *)&local_16a[82];
                        v50 = v37 + ((uint64_t)(uint32_t)(v47 * 3) << 1);
                    }
                    VCALL(v2, 26)(v2, *(uint16_u *)&g_147665c2c, *(uint64_u *)(*(uint64_u *)v49 + ((uint64_t)v50 << 3)));
                    if ((int32_t)v43 < 1) goto continue_b35;
                    v51 = 0;
                    do {
                        v52 = a1->f0x76_8;
                        if (v52 == 3) {
                            v53 = 1;
                        } else {
                            v53 = a1->f0x74_16;
                        }
                        v54 = *(uint64_u *)(a1->f0x48_64 + ((uint64_t)(v53 / (uint16_t)((uint64_t)(v52 == 2) * 5 + 1) * (uint32_t)(v40 + v51) + (uint32_t)v47) << 3));
                        VCALL(v2, 18)(v2, *(uint16_u *)(g_147665c30 + ((v34 << 3) + (v51 << 1))), v54);
                        v51 = v51 + 1;
                    } while (v43 != v51);
                continue_b35:
                    v55 = *(ptr_u *)&g_147665c90;
                    v56 = (void *)v55->f0xc68_64;
                    v57 = *(uint8_t *)(v55->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v56 + ((uint64_t)*(uint8_t *)&g_147665c28 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&local_16a[18]) * 24 + 5);
                    VCALL(v2, 12)(v2, *(uint64_u *)(v55->f0xc60_64 + ((uint64_t)v57 << 3)), v56, 2319);
                    VCALL(v2, 44)(v2, *(uint32_u *)&local_16a[26], *(uint32_u *)&local_16a[22], *(uint32_u *)&local_16a[30]);
                    v37 = *(uint64_u *)&local_16a[58];
                    v47 = v47 + 1;
                } while (v47 != *(uint64_u *)&local_16a[42]);
                v58 = *(ptr_u *)&local_16a[34];
                v59 = (v43 & 0xf) | *(uint32_u *)&local_16a[50];
                v60 = v58->f0x42_8;
                *(uint16_u *)local_16a = v40 & 0xf;
                *(uint16_u *)&local_16a[2] = v59;
                *(uint16_u *)&local_16a[4] = v60 << 12;
                VCALL(v2, 80)(v2, v58, local_16a);
                v61 = *(uint32_u *)&local_16a[70];
                if (v61 == v43) {
                    return;
                }
                v36 = v61 - v43;
                v37 = (uint32_t)v37 + v43;
                v38 = *(uint32_u *)&local_16a[14];
            }
        }
        v62 = v21;
        v63 = 0;
        v64 = v21;
        do {
            v65 = *(uint32_u *)&local_16a[6];
            *(uint32_u *)&local_16a[10] = v62;
            v66 = v63 + 1;
            *(uint64_u *)&local_16a[58] = v63;
            v67 = v62 < 4 ? v62 : 4;
            v68 = v67 + v63;
            v69 = (uint32_t)v63;
            v70 = v_lshr32x4(v35, (uint64_t)v69);
            v71 = v68 == v64 ? v67 : (v68 < v65 ? v67 : ~(uint32_t)v63 + v65);
            v72 = *(uint64_u *)&local_16a[74];
            *(uint32_u *)&local_16a[26] = (uint32_t)v70 >> 4;
            *(uint32_u *)&local_16a[22] = (uint32_t)(v70 >> 32) >> 4;
            *(uint32_u *)&local_16a[18] = v72 + v71;
            v73 = 0;
            do {
                v74 = *(uint16_u *)&g_147665c2a;
                *(uint128_t *)&local_108[16] = 0;
                *(uint64_u *)&local_108[32] = 0x3f8000003f800000;
                *(uint32_u *)&local_108[40] = 0x3f800000;
                *(v256_u *)&local_108[44] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_108[76] = 0;
                *(uint64_u *)local_108 = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_lshr32x4(v70, 1)));
                *(float_u *)&local_108[8] = (float)v69;
                *(float_u *)&local_108[12] = (float)v73;
                VCALL(v2, 23)(v2, v74, local_108, 96);
                VCALL(v2, 26)(v2, *(uint16_u *)&g_147665c52, *(uint64_u *)(a1->f0x38_64 + ((uint64_t)((a1->f0x76_8 == 3 ? 1 : (uint32_t)a1->f0x74_16) * (uint32_t)v63 + v73) << 3)));
                if ((int32_t)v71 < 1) goto continue_b19;
                v75 = 0;
                do {
                    v76 = a1->f0x76_8;
                    if (v76 == 3) {
                        v77 = 1;
                    } else {
                        v77 = a1->f0x74_16;
                    }
                    v78 = *(uint64_u *)(a1->f0x48_64 + ((uint64_t)(v77 / (uint16_t)((uint64_t)(v76 == 2) * 5 + 1) * (uint32_t)(v66 + v75) + v73) << 3));
                    VCALL(v2, 18)(v2, *(uint16_u *)(g_147665c60 + ((v34 << 3) + (v75 << 1))), v78);
                    v75 = v75 + 1;
                } while (v71 != v75);
            continue_b19:
                v79 = *(ptr_u *)&g_147665c90;
                v80 = (void *)v79->f0xc68_64;
                v81 = *(uint8_t *)(v79->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v80 + ((uint64_t)*(uint8_t *)&g_147665c50 << 2)) >> 15) & 0x1ff) + *(uint32_u *)&local_16a[18]) * 24 + 5);
                VCALL(v2, 12)(v2, *(uint64_u *)(v79->f0xc60_64 + ((uint64_t)v81 << 3)), v80, 2319);
                VCALL(v2, 44)(v2, *(uint32_u *)&local_16a[26], *(uint32_u *)&local_16a[22], *(uint32_u *)&local_16a[30]);
                v63 = *(uint64_u *)&local_16a[58];
                v82 = v73 + 1;
                v73 = v82;
            } while ((uint32_t)v73 != *(uint32_u *)&local_16a[42]);
            v83 = *(ptr_u *)&local_16a[34];
            v84 = (v71 & 0xf) | *(uint32_u *)&local_16a[50];
            v85 = v83->f0x42_8;
            *(uint16_u *)local_16a = v66 & 0xf;
            *(uint16_u *)&local_16a[2] = v84;
            *(uint16_u *)&local_16a[4] = v85 << 12;
            VCALL(v2, 80)(v2, v83, local_16a);
            v86 = *(uint32_u *)&local_16a[10];
            v62 = v86 - v71;
            v63 = (uint32_t)v63 + v71;
            v64 = *(uint32_u *)&local_16a[14];
        } while (v86 != v71);
    }
    return;
}
