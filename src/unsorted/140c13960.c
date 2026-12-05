#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c13960.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/140037de0.h"
#include "unsorted/14004c030.h"
#include "unsorted/140093d90.h"
#include "unsorted/1400bcd70.h"
#include "unsorted/14012d480.h"
#include "unsorted/140188d30.h"
#include "unsorted/140c143d0.h"
#include "unsorted/1413a2030.h"
#include "unsorted/141d73950.h"
#include "unsorted/143b57190.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145024b40.h"
#include "unsorted/145495e50.h"
#include "unsorted/145513380.h"
#include "unsorted/1455db8cc.h"

void sub_140c13960(struct s_140c13960_0 *a1)
{
    uint16_t v1;
    void *v2, *v8;
    uint64_t v3, v5, v10, v11, v12;
    struct s_140c13b20_0 *v4;
    uint32_t v6, v7, v9;
    uint8_t local_70[20];
    uint128_t local_58;

    sub_140c13a90(a1);
    *(uint64_u *)&local_70[8] = 0;
    *(uint32_u *)&local_70[16] = 0;
    *(ptr_u *)local_70 = (void *)&g_1466630b0;
    local_58 = a1->f0x0_64;
    sub_140c140e0(&local_58, local_70);
    v1 = *(uint16_u *)&local_70[16];
    if (v1 != 0) {
        v2 = *(ptr_u *)&local_70[8];
        v3 = 0;
        do {
            v4 = *(ptr_u *)(v2 + v3);
            if (v4 == NULL) goto continue_b7;
            v5 = sub_140c13b20(v4);
            if (v5 == 0) goto continue_b7;
            v6 = a1->f0x1c_32;
            if (v6 == a1->f0x18_32) {
                v7 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v7 << 3);
                v9 = a1->f0x1c_32;
                if (v9 != 0) {
                    memcpy(v8, a1->f0x20_64, (uint64_t)v9 << 3);
                }
                v10 = a1->f0x20_64;
                if (v10 != 0) {
                    sub_144d9c130(v10);
                }
                a1->f0x20_64 = (uint64_t)v8;
                a1->f0x18_32 = v7;
                v11 = a1->f0x1c_32;
            } else {
                v11 = v6;
                v8 = (void *)a1->f0x20_64;
            }
            a1->f0x1c_32 = v11 + 1;
            *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v11 << 3)) = v5;
        continue_b7:
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
    }
    a1->f0x10_32 = *(uint32_u *)&g_14abbef40;
    if (*(uint16_u *)&local_70[18] != 0) {
        v12 = *(uint64_u *)&local_70[8];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    return;
}

void sub_140c13a90(struct s_140c13a90_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = 0;
        do {
            sub_140c13ae0(*(uint64_u *)(v2 + v3));
            v3 = v3 + 8;
        } while ((uint64_t)v1 << 3 != v3);
    }
    a1->f0x1c_32 = 0;
    return;
}

void sub_140c13ae0(struct s_140c13ae0_0 *a1)
{
    uint32_t v1;

    sub_140004b40(&g_14928d860);
    v1 = a1->f0x0_32;
    a1->f0x0_32 = v1 - 1;
    if (v1 == 1) {
        sub_145513380(a1);
    }
    sub_144d9dab0(&g_14928d860); return;
}

uint64_t sub_140c13b20(struct s_140c13b20_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v13, v14, v15, v17, v26, v27, v28, v33, v38, v39, v40, v42,
        v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56, v58, v59, v60, v62, v77, v81, v82;
    void *v6, *v10, *v24, *v43, *v72, *v73, *v75, *v79;
    uint128_t v7, v11, v44, v80;
    struct s_1413a2030_0 *v16;
    struct s_140c13b20_32 *v18;
    uint64_t v19, v20, v21, v23, v29, v30, v31, v34, v35, v36, v50, v61, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v74, v76, v78, v83;
    bool v22, v32, v37;
    struct s_140c13b20_34 *v25;
    uint8_t v41;
    struct s_140c13b20_35 *v57;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[17];

    sub_140004b40(&g_14928d860);
    v1 = *(uint32_u *)&g_14928d840;
    if (v1 != 0) {
        v2 = a1->f0x14_32;
        v3 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
        v5 = (v4 >> 16) ^ v4;
        v6 = *(ptr_u *)&g_14928d848;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = v6 + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(v10 + 16 + (v14 << 4)) != v2) goto continue_140c13bd5;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) goto break_b11;
                    v16 = *(ptr_u *)(v6 + (uint64_t)(v15 >> 4) * 272 + ((v14 & 0xf) << 4) + 24);
                    sub_1400bcd70(v16);
                    sub_144d9dab0(&g_14928d860);
                    return (uint64_t)v16;
                continue_140c13bd5:
                    v17 = (v13 - 1) & v13;
                    v13 = v17;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b11:
    v18 = *(ptr_u *)&g_14928d880;
    if (v18->f0xc_32 == v18->f0x10_32) {
        v16 = NULL;
        sub_144d9dab0(&g_14928d860);
        return (uint64_t)v16;
    }
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = v18->f0x20_64;
        v22 = v19 == v21;
        v18->f0x20_64 = v22 ? (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000) : v21;
        if (v19 != v21) {
            v19 = v22 ? v19 : v21;
        } else {
            v18->f0x10_32 = v18->f0x10_32 + 1;
            v23 = v18->f0x28_64 + v20;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v18->f0x30_32;
            v24 = (void *)v18->f0x0_64;
            if (v24 == NULL) break;
            v16 = v24 + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v16);
            }
            sub_143b577b0(v16, a1);
            if (*(uint64_u *)((void *)v16 + 16) == 0 || (*(uint32_u *)((void *)v16 + 68) == 0 && *(uint64_u *)((void *)v16 + 80) == 0)) {
                sub_1413a2030(v16);
                v25 = *(ptr_u *)&g_14928d880;
                v26 = ((uint64_t)v16 - v25->f0x0_64) / v25->f0x8_32;
                v27 = (*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) & 0xfffe0000) | v26;
                v28 = v27 < 0xfffe0000 ? v27 + 0x20000 : (v26 & 0x1ffff) | 0x20000;
                v29 = v25->f0x20_64;
                v25->f0x10_32 = v25->f0x10_32 - 1;
                v30 = v28 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v25->f0x28_64 + (v30 << 2)) = ((uint32_t)v29 & 0x1ffff) | (v28 & 0xfffe0000);
                    v31 = v25->f0x20_64;
                    v32 = v29 == v31;
                    v25->f0x20_64 = v32 ? (v29 & 0xffffffff00000000) + v30 + 0x100000000 : v31;
                    if (v29 != v31) {
                        v29 = v32 ? v29 : v31;
                    } else {
                        break;
                    }
                }
                if (v25->f0x18_64 == 0) {
                    v16 = NULL;
                    sub_144d9dab0(&g_14928d860);
                    return (uint64_t)v16;
                }
                sub_140189080(v25, v16);
                v16 = NULL;
                sub_144d9dab0(&g_14928d860);
                return (uint64_t)v16;
            }
            sub_141d73950(local_70, (void *)a1 + 20);
            if (*(uint8_t *)&local_70[16] == 1) {
                v33 = *(uint32_u *)&local_70[12];
                v34 = ((v33 & 0xf) << 4) + ((uint64_t)(v33 >> 4) * 272 + *(uint64_u *)local_70);
                *(uint32_u *)(v34 + 16) = a1->f0x14_32;
                *(ptr_u *)(v34 + 24) = v16;
            }
            if (a1->f0x10_32 == 0) {
                sub_1400bcd70(v16);
                sub_144d9dab0(&g_14928d860);
                return (uint64_t)v16;
            }
            v35 = *(uint32_u *)&g_14928d850;
            v36 = *(uint64_u *)&g_14928d858;
            local_80 = (uint64_t)a1;
            for (;;) {
                v37 = (uint32_t)v35 == 0;
                if (v37) {
                    v38 = 0;
                } else {
                    v39 = v35 - 1;
                    v40 = *(uint32_u *)(local_80 + 16);
                    v41 = (uint8_t)v40 & 0x7f;
                    v42 = (v40 >> 7) & v39;
                    for (;;) {
                        v43 = (void *)(v36 + (uint64_t)v42 * 272);
                        v44 = *(uint128_t *)v43;
                        v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v41, (uint128_t)v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v45 != 0) {
                            v46 = (uint16_t)v45;
                            do {
                                v47 = ctz32(v46);
                                if (*(uint32_u *)(v43 + 16 + (v47 << 4)) != v40) goto continue_140c13d9f;
                                v48 = (uint32_t)v35 << 4;
                                v49 = v47 | (v42 << 4);
                                if (v49 == v48) {
                                    sub_1400bcd70(v16);
                                    sub_144d9dab0(&g_14928d860);
                                    return (uint64_t)v16;
                                }
                                v50 = v49;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v50 & 0xf) + ((uint64_t)((uint32_t)v50 >> 4) * 272 + v36)))) {
                                        sub_1400bcd70(v16);
                                        sub_144d9dab0(&g_14928d860);
                                        return (uint64_t)v16;
                                    }
                                    if (v48 - 1 != (uint32_t)v50) {
                                        v50 = (uint32_t)(v50 + 1);
                                    } else {
                                        break;
                                    }
                                }
                                sub_1400bcd70(v16);
                                sub_144d9dab0(&g_14928d860);
                                return (uint64_t)v16;
                            continue_140c13d9f:
                                v51 = (v46 - 1) & v46;
                                v46 = v51;
                            } while (v46 != 0);
                        }
                        v52 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                        if (v52 != 0) break;
                        v42 = (v42 + 1) & v39;
                    }
                    v53 = *(uint32_u *)&g_14928d854;
                    if (v53 != (uint32_t)v35 * 1392 / 100) {
                        v54 = ctz32(v52);
                        v55 = (uint32_t)v35 << 4;
                        v56 = (v42 << 4) | v54;
                        *(uint8_t *)(v43 + v54) = v41;
                        *(uint32_u *)&g_14928d854 = v53 + 1;
                        if (v56 != v55) {
                            v57 = (struct s_140c13b20_35 *)local_80;
                            v58 = v56;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v58 & 0xf) + ((uint64_t)(v58 >> 4) * 272 + v36)))) {
                                    v59 = v58;
                                    goto L_b67;
                                }
                                v60 = v58 + 1;
                                v58 = v60;
                            } while (v55 != v58);
                            v59 = v55;
                        } else {
                            v59 = v55;
                            v57 = (struct s_140c13b20_35 *)local_80;
                        }
                    L_b67:
                        v61 = ((v59 & 0xf) << 4) + (v36 + (uint64_t)(v59 >> 4) * 272);
                        *(uint32_u *)(v61 + 16) = v57->f0x10_32;
                        *(ptr_u *)(v61 + 24) = v16;
                        sub_1400bcd70(v16);
                        sub_144d9dab0(&g_14928d860);
                        return (uint64_t)v16;
                    }
                    v38 = v53;
                }
                v62 = v38 << 1;
                local_78 = v36;
                v63 = mulhi_u64((uint64_t)(v62 < 17 ? 16 : v62) * 100 + 86, 0x2f149902f149903) - 1;
                v64 = (v63 >> 1) | v63;
                v65 = (v64 >> 2) | v64;
                v66 = (v65 >> 4) | v65;
                v67 = (v66 >> 8) | v66;
                v68 = ((v67 >> 16) | v67) + 1;
                v69 = v68 >> 4;
                v70 = v69 * 272;
                v36 = sub_144d9c140(16, v70);
                *(uint64_u *)&g_14928d858 = v36;
                *(uint32_u *)&g_14928d850 = (uint32_t)(v68 >> 4);
                v71 = 0;
                do {
                    *(uint64_u *)(v36 + v71) = 0x8080808080808080;
                    *(uint64_u *)((void *)(v36 + v71) + 8) = 0x8080808080808080;
                    v71 = v71 + 272;
                } while (v70 != v71);
                if (!v37) {
                    v72 = (void *)local_78;
                    v73 = v72;
                    do {
                        v74 = 0;
                        do {
                            v75 = v73 + v74;
                            if (sub_overflow_s8(0, *(uint8_t *)v75)) goto continue_b44;
                            v76 = (uint64_t)v73 + 16 + (v74 << 4);
                            v77 = *(uint32_u *)v76;
                            v78 = (v77 >> 7) & (uint32_t)(v69 + 0x1ffffff);
                            for (;;) {
                                v79 = (void *)(v36 + v78 * 272);
                                v80 = *(uint128_t *)v79;
                                v81 = movemask8x16(v_select8x16(v80, v_neg8x16(v80), v80) & v_ne8x16(v80, 0));
                                if (v81 != 0) break;
                                v78 = ((uint32_t)v78 + 1) & (uint32_t)(v69 - 1);
                            }
                            v82 = ctz32(v81);
                            *(uint8_t *)(v79 + v82) = (uint8_t)v77 & 0x7f;
                            *(uint128_u *)(v79 + (v82 << 4) + 16) = *(uint128_u *)v76;
                            *(uint8_t *)v75 = 128;
                        continue_b44:
                            v74 = v74 + 1;
                        } while (v74 != 16);
                        v73 = v73 + 272;
                    } while ((uint64_t)v73 != (uint64_t)(uint32_t)v35 * 272 + (uint64_t)v72);
                }
                v83 = local_78;
                if (v83 == 0) {
                    v35 = (uint32_t)(v68 >> 4);
                } else {
                    sub_144d9c130(v83);
                    v36 = *(uint64_u *)&g_14928d858;
                    v35 = *(uint32_u *)&g_14928d850;
                }
            }
        }
    }
    __trap("bp");
}

void sub_140c140e0(void *a1, struct class_1466630b0 *a2)
{
    uint128_t v1, v8;
    void *v2, *v22, *v23, *v26, *v27, *v29, *v30;
    struct s_140c140e0_35 *v3;
    struct s_140c140e0_34 *v4, *v6;
    uint64_t v5, v9, v11, v13, v17, v25, v28, v31, v32;
    uint32_t v7, v10, v12, v14, v15, v16, v18, v19, v20;
    uint16_t v21, v24;
    uint8_t local_278[48];
    uint8_t local_248[100];

    v1 = *(uint128_t *)a1;
    *(v256_u *)&local_248[25] = v256(0, 0, 0, 0);
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = (void *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = *(ptr_u *)v2;
        *(uint64_u *)&local_248[88] = 109;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_u *)&local_248[72] = 0;
        *(uint128_u *)&local_248[60] = 0;
        if (v3->f0x8_8 != 0) {
            v5 = v4->f0x1448_64;
        } else {
            sub_1455db994();
            v5 = v4->f0x1448_64;
        }
    } else {
        v6 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_248[88] = 109;
        *(uint32_u *)&local_248[96] = 0;
        *(uint128_u *)&local_248[72] = 0;
        *(uint128_u *)&local_248[60] = 0;
        v5 = v6->f0x1448_64;
    }
    if (v5 == 0) {
        *(uint128_t *)&local_278[32] = 0;
    }
    v7 = *(uint32_u *)&g_14ab7731c;
    v8 = v_shl32x4(v1, 5);
    v9 = (uint64_t)local_278 + ((uint64_t)(v7 >> 5) << 2) + 32;
    v10 = *(uint32_u *)v9;
    if ((v10 >> (v7 & 0x1f)) & 1) {
        v11 = 0;
    } else {
        *(uint32_u *)&local_248[92] = 1;
        *(uint32_u *)&local_248[96] = v7;
        *(uint32_u *)v9 = ((uint32_t)1 << ((uint8_t)v7 & 0x1f)) | v10;
        v11 = 1;
    }
    v12 = *(uint32_u *)&g_14ab77320;
    v13 = (uint64_t)local_278 + ((uint64_t)(v12 >> 5) << 2) + 32;
    v14 = *(uint32_u *)v13;
    if (!((v14 >> (v12 & 0x1f)) & 1)) {
        *(uint32_u *)v13 = ((uint32_t)1 << ((uint8_t)v12 & 0x1f)) | v14;
        v15 = (uint32_t)v11 + 1;
        *(uint32_u *)&local_248[92] = v15;
        *(uint32_u *)(local_278 + ((uint64_t)(uint32_t)v11 << 2) + 144) = v12;
        v11 = v15;
    }
    v16 = *(uint32_u *)&g_14ab7728c;
    *(uint32_u *)&local_248[72] = 0x20020000;
    v17 = (uint64_t)local_278 + ((uint64_t)(v16 >> 5) << 2) + 32;
    v18 = *(uint32_u *)v17;
    if (!((v18 >> (v16 & 0x1f)) & 1)) {
        *(uint32_u *)v17 = ((uint32_t)1 << ((uint8_t)v16 & 0x1f)) | v18;
        v19 = (uint32_t)v11 + 1;
        *(uint32_u *)&local_248[92] = v19;
        *(uint32_u *)(local_278 + ((uint64_t)(uint32_t)v11 << 2) + 144) = v16;
        v11 = v19;
    }
    v20 = *(uint32_u *)&g_14ab77290;
    if (!((*(uint32_u *)(local_278 + ((uint64_t)(v20 >> 5) << 2) + 32) >> (v20 & 0x1f)) & 1)) {
        *(uint32_u *)&local_248[92] = v11 + 1;
        *(uint32_u *)(local_278 + ((uint64_t)(uint32_t)v11 << 2) + 144) = v20;
    }
    *(uint128_t *)local_248 = v_shuffle32x4(u128(0xc4d48000c4d48000, 0xc4d48000c4d48000), v_sitof32x4(v8), 4, 5, 2, 3);
    *(uint128_t *)&local_248[16] = v_shuffle32x4(u128(0x4528c0004528c000, 0x4528c0004528c000), v_sitof32x4(v_add32x4(v8, u128(0x2000000020, 0x2000000020))), 4, 5, 2, 3);
    *(uint32_u *)&local_248[52] = 2;
    sub_145024b40(local_248, a2);
    v21 = a2->f0x10_16;
    if (v21 == 0) {
        return;
    }
    v22 = (void *)a2->f0x8_64;
    sub_145495e50(v22, v22 + ((uint64_t)v21 << 3), v21);
    v23 = (void *)a2->f0x8_64;
    v24 = a2->f0x10_16;
    v25 = (uint64_t)v24 << 3;
    v26 = v23 + v25;
    if (v24 == 0) {
        v27 = v26;
        sub_140c143d0((void *)a2 + 8, v27, v26);
        return;
    }
    v28 = 8;
    do {
        if (v25 == v28) {
            v27 = v26;
            sub_140c143d0((void *)a2 + 8, v27, v26);
            return;
        }
        v29 = v23 + v28;
        v30 = v29 - 8;
        v31 = *(uint64_u *)v30;
        v28 = v28 + 8;
    } while (v31 != *(uint64_u *)v29);
    if ((uint64_t)v29 + 8 == (uint64_t)v26) {
        v27 = v30 + 8;
        sub_140c143d0((void *)a2 + 8, v27, v26);
        return;
    }
    do {
        v32 = *(uint64_u *)(v23 + v28);
        if (v31 != v32) {
            v30 = v30 + 8;
            *(uint64_u *)v30 = v32;
        }
        v28 = v28 + 8;
        v31 = v32;
    } while ((uint32_t)v24 << 3 != v28);
    v27 = v30 + 8;
    sub_140c143d0((void *)a2 + 8, v27, v26);
    return;
}
