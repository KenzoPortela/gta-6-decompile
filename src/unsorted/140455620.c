#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140455620.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400919e0.h"
#include "unsorted/1400b2080.h"
#include "unsorted/14037c1d0.h"
#include "unsorted/140450d10.h"
#include "unsorted/140465670.h"
#include "unsorted/1412b9900.h"
#include "unsorted/143e57e40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145224170.h"
#include "unsorted/145285440.h"
#include "unsorted/1455db8cc.h"

int32_t sub_140455620(struct s_140455620_0 *a1, struct s_140455620_1 *a2, uint64_t a3, struct s_140455620_3 *a4)
{
    int32_t v1, v16, v36, v38, v44, v47, v49, v58, v61, v75, v83, v86;
    void *v2, *v3, *v10, *v11, *v15, *v17, *v26, *v27, *v28, *v35, *v42, *v46, *v54, *v56, *v66, *v68,
        *v81, *v84, *v85;
    v256_t v4, v5, v6, v12, v13, v14, v19, v20, v21, v22, v29, v30, v31;
    uint64_t v7, v8, v9, v18, v23, v24, v25, v32, v37, v39, v40, v41, v43, v45, v50, v53, v55, v57, v59,
        v62, v65, v67, v69, v70, v71, v73, v74, v76, v77, v78, v88, v89, v90, v91;
    uint32_t v33, v34;
    struct s_140455620_32 *v48;
    struct s_140455620_0 *v51;
    struct s_140455620_35 *v52;
    struct s_143e57e40_1 *v60, *v63, *v64, *v87;
    struct s_145285ab0_0 *v72;
    int64_t v79;
    struct s_140455620_33 *v80;
    bool v82;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f8[8];
    uint8_t local_f0[8];
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[120];

    local_c0 = a3;
    local_d8 = (uint64_t)a1;
    local_d0 = (uint64_t)a2;
    if (a4 != NULL) {
        v1 = a4->f0x27c_32;
        *(uint64_u *)local_f8 = 0;
        if (v1 == 0) {
            *(uint64_u *)local_f0 = 0;
            v2 = NULL;
        } else {
            v3 = (void *)a4->f0x280_64;
            v2 = (void *)sub_144d9c140(4, 108);
            v4 = *(v256_u *)v3;
            v5 = *(v256_u *)(v3 + 32);
            v6 = *(v256_u *)(v3 + 76);
            *(v256_u *)(v2 + 64) = *(v256_u *)(v3 + 64);
            *(v256_u *)v2 = v4;
            *(v256_u *)(v2 + 32) = v5;
            *(v256_u *)(v2 + 76) = v6;
            *(uint64_u *)local_f0 = 1;
            if (v1 != 1) {
                local_100 = (uint64_t)v1 * 112;
                *(uint64_u *)local_f0 = 1;
                v7 = 1;
                v8 = 108;
                v9 = 112;
                do {
                    if (*(uint64_u *)local_f0 == (uint32_t)v7) {
                        v7 = ((uint32_t)v7 < 2 ? 1 : (uint32_t)v7 >> 1) + (uint32_t)v7;
                        v10 = (void *)sub_144d9c140(4, v7 * 108);
                        memcpy(v10, v2, v8);
                        sub_144d9c130(v2);
                        v2 = v10;
                    }
                    v11 = v3 + v9;
                    *(uint64_u *)local_f0 = *(uint64_u *)local_f0 + 1;
                    v9 = v9 + 112;
                    v12 = *(v256_u *)v11;
                    v13 = *(v256_u *)(v11 + 32);
                    v14 = *(v256_u *)(v11 + 64);
                    v15 = v2 + v8;
                    *(v256_u *)(v15 + 76) = *(v256_u *)(v11 + 76);
                    *(v256_u *)(v15 + 64) = v14;
                    *(v256_u *)(v15 + 32) = v13;
                    *(v256_u *)v15 = v12;
                    v8 = v8 + 108;
                } while (local_100 != v9);
                a2 = (struct s_140455620_1 *)local_d0;
            }
        }
        v16 = a4->f0x28c_32;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            v17 = (void *)a4->f0x290_64;
            v18 = sub_144d9c140(4, 108);
            v19 = *(v256_u *)v17;
            v20 = *(v256_u *)(v17 + 32);
            v21 = *(v256_u *)(v17 + 64);
            v22 = *(v256_u *)(v17 + 76);
            local_108 = v18;
            *(v256_u *)(v18 + 64) = v21;
            *(v256_u *)v18 = v19;
            *(v256_u *)(v18 + 32) = v20;
            *(v256_u *)(v18 + 76) = v22;
            *(uint64_u *)local_f8 = 1;
            if (__builtin_expect(!!(v16 != 1), 0)) {
                local_100 = (uint64_t)v2;
                *(uint64_u *)local_f8 = 1;
                v23 = 1;
                v24 = 108;
                v25 = 112;
                do {
                    if (*(uint64_u *)local_f8 == (uint32_t)v23) {
                        v23 = ((uint32_t)v23 < 2 ? 1 : (uint32_t)v23 >> 1) + (uint32_t)v23;
                        v26 = (void *)sub_144d9c140(4, v23 * 108);
                        v27 = (void *)local_108;
                        memcpy(v26, v27, v24);
                        sub_144d9c130(v27);
                        local_108 = (uint64_t)v26;
                    }
                    v28 = v17 + v25;
                    *(uint64_u *)local_f8 = *(uint64_u *)local_f8 + 1;
                    v25 = v25 + 112;
                    v29 = *(v256_u *)v28;
                    v30 = *(v256_u *)(v28 + 32);
                    v31 = *(v256_u *)(v28 + 64);
                    v32 = local_108 + v24;
                    *(v256_u *)(v32 + 76) = *(v256_u *)(v28 + 76);
                    *(v256_u *)(v32 + 64) = v31;
                    *(v256_u *)(v32 + 32) = v30;
                    *(v256_u *)v32 = v29;
                    v24 = v24 + 108;
                } while ((uint64_t)v16 * 112 != v25);
                a2 = (struct s_140455620_1 *)local_d0;
                v2 = (void *)local_100;
            }
        } else {
            local_108 = 0;
        }
        sub_1404560b0(a2->f0x648_32);
        a1 = (struct s_140455620_0 *)local_d8;
    } else {
        local_108 = 0;
        *(uint64_u *)local_f8 = 0;
        *(uint64_u *)local_f0 = 0;
        v2 = NULL;
    }
    local_100 = (uint64_t)v2;
    v33 = a2->f0x2bc_32;
    v34 = a2->f0x2cc_32;
    local_c8 = v33;
    if (__builtin_expect(!!(v33 < 1), 1)) {
        v35 = NULL;
        v36 = 0;
        v37 = 0;
    } else {
        v38 = *(uint32_u *)a2->f0x2c0_64;
        v35 = (void *)sub_144d9c140(4, 4);
        *(uint32_u *)v35 = v38;
        if (__builtin_expect(!!(v33 != 1), 0)) {
            v39 = 6;
            v37 = 1;
            v40 = 1;
            v41 = 4;
            do {
                *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(local_d0 + 704) + (v39 << 2));
                if (v40 == (uint32_t)v37) {
                    v37 = ((uint32_t)v37 < 2 ? 1 : (uint32_t)v37 >> 1) + (uint32_t)v37;
                    v42 = (void *)sub_144d9c140(4, v37 << 2);
                    memcpy(v42, v35, v41);
                    sub_144d9c130(v35);
                    v35 = v42;
                }
                v40 = v40 + 1;
                *(uint32_u *)(v35 + v41) = *(uint32_u *)local_e8;
                v39 = v39 + 6;
                v41 = v41 + 4;
            } while (local_c8 != v40);
            v36 = local_c8;
            a1 = (struct s_140455620_0 *)local_d8;
        } else {
            v36 = 1;
            v37 = 1;
        }
    }
    if (__builtin_expect(!!(v34 > 0), 1)) {
        v43 = 0;
        for (;;) {
            v44 = *(uint32_u *)(*(uint64_u *)(local_d0 + 720) + v43);
            if (v36 != (uint32_t)v37) {
                *(ptr_u *)local_e8 = v35;
                v45 = (uint32_t)v37;
            } else {
                v45 = ((uint32_t)v37 < 2 ? 1 : (uint32_t)v37 >> 1) + (uint32_t)v37;
                v46 = (void *)sub_144d9c140(4, v45 << 2);
                *(ptr_u *)local_e8 = v46;
                if ((uint32_t)v37 != 0) {
                    memcpy(v46, v35, (uint64_t)(uint32_t)v37 << 2);
                }
                if (v35 != NULL) {
                    sub_144d9c130(v35);
                }
            }
            v35 = *(ptr_u *)local_e8;
            v47 = v36 + 1;
            v43 = v43 + 24;
            *(uint32_u *)(v35 + ((uint64_t)v36 << 2)) = v44;
            if (((uint64_t)(uint32_t)v34 << 3) + ((uint64_t)(uint32_t)v34 << 4) == v43) {
                v36 = v47;
                v48 = (struct s_140455620_32 *)(uint64_t)v44;
                break;
            }
            v36 = v47;
            v37 = (uint32_t)v45;
        }
    } else {
        *(ptr_u *)local_e8 = v35;
        v48 = (struct s_140455620_32 *)(uint64_t)(uint32_t)v34;
    }
    v49 = a1->f0x4_32;
    if (v49 >= v36) {
        if (v49 > v36) {
            v50 = (uint64_t)v36 * 1840;
            v51 = (struct s_140455620_0 *)local_d8;
            v52 = (struct s_140455620_35 *)(v50 + a1->f0x8_64 + 640);
            v53 = (uint64_t)v49 * 1840 - v50;
            do {
                v52->f0xd0_64 = 22;
                sub_1452858a0(v52);
                *(uint64_u *)((void *)v52 - 296) = 16;
                *(uint32_u *)((void *)v52 - 316) = 0;
                v54 = (void *)v52 - 312;
                v55 = *(uint64_u *)v54;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                *(uint32_u *)((void *)v52 - 320) = 0;
                *(uint64_u *)v54 = 0;
                sub_145224170(*(uint64_u *)((void *)v52 - 336));
                *(uint32_u *)((void *)v52 - 436) = 0;
                v56 = (void *)v52 - 432;
                v57 = *(uint64_u *)v56;
                if (v57 != 0) {
                    sub_144d9c130(v57);
                }
                *(uint32_u *)((void *)v52 - 440) = 0;
                *(uint64_u *)v56 = 0;
                v52 = (void *)v52 + 1840;
                v53 = v53 - 1840;
            } while (v53 != 0);
            v48 = NULL;
            a1 = v51;
        }
    } else {
        if (a1->f0x0_32 >= v36) {
            v58 = v49;
            v59 = v36;
            v60 = (struct s_143e57e40_1 *)a1->f0x8_64;
        } else {
            v59 = v36;
            v60 = (struct s_143e57e40_1 *)sub_144d9c140(16, v59 * 1840);
            v61 = a1->f0x4_32;
            if (__builtin_expect(!!(v61 != 0), 0)) {
                v62 = (uint64_t)v61 * 1840;
                local_e0 = (uint64_t)v60;
                v63 = (struct s_143e57e40_1 *)a1->f0x8_64;
                v64 = v63;
                v65 = v62;
                do {
                    if (local_e0 != 0) {
                        sub_143e57e40(local_e0, v64);
                    }
                    local_e0 = local_e0 + 1840;
                    v64 = (void *)v64 + 1840;
                    v65 = v65 - 1840;
                } while (v65 != 0);
                a1 = (struct s_140455620_0 *)local_d8;
                v48 = (void *)v63 + 640;
                do {
                    v48->f0xd0_64 = 22;
                    sub_1452858a0(v48);
                    *(uint64_u *)((void *)v48 - 296) = 16;
                    *(uint32_u *)((void *)v48 - 316) = 0;
                    v66 = (void *)v48 - 312;
                    v67 = *(uint64_u *)v66;
                    if (v67 != 0) {
                        sub_144d9c130(v67);
                    }
                    *(uint32_u *)((void *)v48 - 320) = 0;
                    *(uint64_u *)v66 = 0;
                    sub_145224170(*(uint64_u *)((void *)v48 - 336));
                    *(uint32_u *)((void *)v48 - 436) = 0;
                    v68 = (void *)v48 - 432;
                    v69 = *(uint64_u *)v68;
                    if (v69 != 0) {
                        sub_144d9c130(v69);
                    }
                    *(uint32_u *)((void *)v48 - 440) = 0;
                    *(uint64_u *)v68 = 0;
                    v48 = (void *)v48 + 1840;
                    v62 = v62 - 1840;
                } while (v62 != 0);
            }
            v70 = a1->f0x8_64;
            if (__builtin_expect(!!(v70 != 0), 0)) {
                sub_144d9c130(v70);
            }
            a1->f0x8_64 = (uint64_t)v60;
            a1->f0x0_32 = v36;
            v58 = a1->f0x4_32;
        }
        if (v58 != v36) {
            v71 = (uint64_t)v58 * 1840;
            v72 = (void *)v60 + v71;
            v73 = v59 * 1840 - v71;
            do {
                if (v72 != NULL) {
                    sub_145285ab0(v72);
                }
                v72 = (void *)v72 + 1840;
                v73 = v73 - 1840;
            } while (v73 != 0);
        }
    }
    a1->f0x4_32 = v36;
    if (v36 == 0) {
        v74 = local_100;
        v75 = ((uint64_t)v48 & 0xffffffffffffff00) | 1;
    } else {
        v76 = 0;
        v77 = 0;
        v78 = 0;
        do {
            v79 = local_c8;
            v80 = (struct s_140455620_33 *)local_d0;
            v81 = (void *)(a1->f0x8_64 + v76);
            v82 = (int64_t)v77 >= v79;
            v83 = -((int64_t)v77 < v79 ? 0 : (uint32_t)v79) + v77;
            local_e0 = v83;
            v84 = (void *)((uint64_t)v83 * 24 + *(uint64_u *)((void *)v80 + ((uint32_t)v82 << 4) + 704));
            sub_1404539e0(local_b8, v80->f0x290_64 + v78);
            sub_140455ee0(v81, local_c0, local_b8, v84);
            if (v82) {
                if (v83 >= *(uint32_u *)local_f8) goto continue_b21;
                v85 = (void *)local_108;
            } else {
                if (v83 >= *(uint32_u *)local_f0) goto continue_b21;
                v85 = (void *)local_100;
            }
            sub_140456040(v81, v85 + local_e0 * 108);
        continue_b21:
            a1 = (struct s_140455620_0 *)local_d8;
            v77 = v77 + 1;
            v86 = a1->f0x4_32;
            v76 = v76 + 1840;
            v78 = v78 + 120;
        } while (v77 < v86);
        v74 = local_100;
        if (v86 == 0) {
            v75 = ((uint64_t)local_b8 & 0xffffffffffffff00) | 1;
        } else {
            v87 = (struct s_143e57e40_1 *)a1->f0x8_64;
            v88 = (uint64_t)v86 * 1840 - 1840;
            do {
                v89 = sub_145285a40(v87, 1);
                v75 = v89;
                if ((uint8_t)v89 == 0) break;
                v87 = (void *)v87 + 1840;
                v88 = v88 - 1840;
            } while (v88 != -1840);
        }
    }
    v90 = *(uint64_u *)local_e8;
    if (v90 != 0) {
        sub_144d9c130(v90);
    }
    v91 = local_108;
    if (v91 != 0) {
        sub_144d9c130(v91);
    }
    if (v74 != 0) {
        sub_144d9c130(v74);
    }
    return v75;
}

void sub_140455ee0(struct s_140455ee0_0 *a1, struct s_1412ba0f0_1 *a2, struct s_140455ee0_2 *a3, struct s_140455ee0_3 *a4)
{
    v256_t v1;
    uint64_t v2, v4;
    void *v3;

    sub_1412ba0f0(a1, a2);
    a1->f0x630_32 = a4->f0x0_32;
    v1 = *(v256_u *)((void *)a2 + 1648);
    *(v256_u *)((void *)a1 + 1616) = *(v256_u *)((void *)a2 + 1616);
    *(v256_u *)((void *)a1 + 1648) = v1;
    a1->f0x6f0_64 = 0;
    a1->f0x700_8 = 0;
    a1->f0x2d0_32 = a4->f0x14_32;
    v2 = a4->f0xc_64;
    a1->f0x2d4_32 = ((uint32_t)v2 << 16) | a4->f0x4_16;
    a1->f0x2d8_64 = v2;
    *(uint64_u *)((void *)a1 + 36) = 0;
    *(uint64_u *)((void *)a1 + 44) = 0x200000000;
    a1->f0x34_32 = 2;
    a1->f0x40_8 = 0;
    a1->f0x48_16 = 1;
    a1->f0x4a_8 = 0;
    a1->f0x4c_32 = 0;
    a1->f0x6c8_8 = 1;
    a1->f0x6d4_8 = 0;
    a1->f0x2f5_8 = 1;
    a1->f0x2e8_32 = 0;
    a1->f0x338_32 = 0;
    a1->f0x340_32 = 0;
    a1->f0xae_8 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0xa8_32 = 0;
    a1->f0xac_8 = 0;
    a1->f0x720_8 = 0;
    v3 = (void *)a1 + 216;
    sub_145288b90(v3, a3);
    sub_145289110(v3);
    a3->f0x6c_32 = 0;
    v4 = a3->f0x70_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a3->f0x68_32 = 0;
    a3->f0x70_64 = 0;
    sub_145224170(a3->f0x58_64); return;
}

int32_t sub_140456040(struct s_140456040_0 *a1, struct s_140456040_1 *a2)
{
    uint32_t v1, v3, v5;
    v256_t v2;
    uint8_t v4;

    v1 = a2->f0x0_32;
    if (__builtin_expect(!!((~v1 & 0x3fffff) != 0), 0)) {
        a1->f0x630_32 = v1;
        a1->f0x69c_32 = a2->f0x14_32;
        *(uint128_t *)((void *)a1 + 720) = *(uint128_u *)((void *)a2 + 4);
        v2 = *(v256_u *)((void *)a2 + 56);
        *(v256_u *)((void *)a1 + 216) = *(v256_u *)((void *)a2 + 24);
        *(v256_u *)((void *)a1 + 248) = v2;
        a1->f0x118_64 = a2->f0x58_64;
        v3 = a2->f0x60_32;
        a1->f0x120_32 = v3;
        v4 = a2->f0x64_8;
        a1->f0x12b_8 = v4;
        v5 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    } else {
        v5 = v1;
    }
    return v5;
}

void sub_1404560b0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v10, v11, v14, v15, v16, v17, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v5, *v12;
    uint128_t v9, v13;
    uint64_t v19;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_14a4a1490;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_14a4a1490;
            v3 = v1 == v2;
            *(uint32_u *)&g_14a4a1490 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_14a4a1480;
            if (v4 == 0) {
                sub_140465670(&g_14a4a1490); return;
            }
            v5 = *(ptr_u *)&g_14a4a1488;
            v6 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
            v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v8 = (v7 >> 16) ^ v7;
            v9 = (uint8_t)v8 & 0x7f;
            v10 = v8 >> 7;
            for (;;) {
                v11 = v10 & (v4 - 1);
                v12 = v5 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v14 != 0), 0)) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(v12 + 16 + (v16 << 4)) == a1) {
                            v17 = v16 | (v11 << 4);
                            if (v17 == -1) {
                                sub_140465670(&g_14a4a1490); return;
                            }
                            sub_14037c1d0(v17);
                            sub_140465670(&g_14a4a1490); return;
                        }
                        v18 = (v15 - 1) & v15;
                        if (v18 == 0) break;
                        v15 = v18;
                    }
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            sub_140465670(&g_14a4a1490); return;
        }
        v19 = v1;
        v20 = *(uint32_u *)&g_14a4a1490;
        v21 = v1 == v20;
        *(uint32_u *)&g_14a4a1490 = v21 ? v1 + 0x10000 : v20;
        if (v1 != v20) {
            v1 = v21 ? v19 : (uint64_t)v20;
            continue;
        }
        v22 = ((uint32_t)*(uint64_u *)&g_14a4a14a0 >> 7) & 0xffffff;
        v23 = *(uint64_u *)&g_14a4a14a0;
        v24 = v22;
        while (v24 != 0) {
            if (v23 < 4294967296) {
                pause();
                v23 = *(uint64_u *)&g_14a4a14a0;
            } else {
                v25 = *(uint64_u *)&g_14a4a14a0;
                v26 = v23 == v25;
                *(uint64_u *)&g_14a4a14a0 = v26 ? v23 + -4294967296 : v25;
                v27 = v26 ? v23 : v25;
                if (v23 == v27) goto L_b16;
                v23 = v27;
            }
            v24 = v24 - 1;
        }
        v28 = *(uint64_u *)&g_14a4a14a0;
        do {
            local_38 = v28;
            for (; v28 <= 4294967295; v28 = local_38) {
                if ((uint8_t)sub_140006180(&g_14a4a14a0, 1, &local_38) != 0) goto L_b16;
            }
            v29 = *(uint64_u *)&g_14a4a14a0;
            v30 = v28 == v29;
            *(uint64_u *)&g_14a4a14a0 = v30 ? v28 + -4294967296 : v29;
            v28 = v30 ? v28 : v29;
        } while (local_38 != (uint64_t)v28);
    L_b16:
        v1 = v19;
    }
}
