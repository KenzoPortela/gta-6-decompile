#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14121d370.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400f8e20.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/1406353b0.h"
#include "unsorted/14121d8e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/145358510.h"

void sub_14121d370(uint64_t a1, struct s_14121d370_1 *a2, struct s_14121d370_2 *a3)
{
    uint128_t v1, v2;
    struct s_14121d370_32 *v3;
    int32_t v4, v5;
    uint32_t v6, v26, v27, v29, v31, v33;
    int64_t v7, v9, v14, v15, v18, v22, v23, v34, v36, v37, v39, v45, v46, v47, v48, v49, v51, v53;
    uint64_t v8, v10, v12, v13, v16, v17, v24, v28, v32, v35, v38, v43, v44, v50, v52;
    void *v11, *v19, *v20, *v40, *v41, *v54, *v55;
    struct s_14121d370_33 *v21, *v25, *v30, *v42;
    uint8_t local_150[8];
    uint32_t local_144;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[96];
    uint128_t local_c8;
    uint8_t local_b8[96];

    sub_14121d8d0(&local_c8, a2);
    v1 = local_c8;
    *(ptr_u *)local_128 = a2;
    *(ptr_u *)&local_128[8] = a3;
    v2 = v_shuffle32x4(v1, 0x41a00000, 0, 1, 2, 4);
    *(uint128_t *)&local_128[16] = v1;
    *(uint64_u *)&local_128[32] = 0x43c8000043c80000;
    *(uint64_u *)&local_128[40] = 0x43c8000043c80000;
    *(v256_u *)&local_128[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[80] = 0xffffffff;
    *(uint64_u *)&local_128[84] = 0;
    *(uint32_u *)&local_128[92] = 0;
    if (a2->f0x30_8 == 2) {
        v3 = (struct s_14121d370_32 *)sub_144e24670(a2->f0x9c_32);
        if (v3 != NULL && (v3->f0x19_8 & 1) != 0) {
            *(uint32_u *)&local_128[92] = 0xc0000000;
            VCALL(a2, 70)(a2, local_b8);
            *(uint32_u *)&local_128[88] = *(uint32_u *)&local_b8[24];
        }
    }
    *(uint128_t *)local_b8 = v_fadd32x4(v2, u128(0xc1a00000c1a00000, 0xc1a00000c1a00000));
    *(uint128_t *)&local_b8[16] = v_fadd32x4(v2, u128(0x41a0000041a00000, 0x41a0000041a00000));
    *(uint128_t *)&local_b8[32] = v2;
    *(uint64_u *)&local_b8[80] = 0;
    *(uint64_u *)&local_b8[88] = 0x100000000;
    sub_140637640(local_b8, sub_145358510, local_128, 16, &g_14aad4060, 1, 1, 4, 128);
    v4 = a3->f0x4000_32;
    *(uint64_u *)local_150 = v4;
    v5 = v4 < 24 ? v4 : 24;
    if (v4 == 0) {
        v6 = v5;
    } else {
        local_140 = (uint64_t)a2;
        local_144 = v5;
        v7 = (int64_t)v5 >> 1;
        if (v7 >= 1) {
            v8 = (int64_t)v5 - 1;
            v9 = v8 >> 1;
            for (;;) {
                v10 = v7 - 1;
                v11 = (void *)a3 + (v10 << 4);
                v12 = *(uint64_u *)(v11 + 8);
                v13 = *(uint64_u *)v11;
                if (v7 > v9) {
                    v14 = v10;
                } else {
                    v15 = v10;
                    do {
                        v16 = v15 << 1;
                        v17 = v16 + 2;
                        v14 = v16 + 1;
                        if (*(uint32_u *)((void *)a3 + (v17 << 4) + 8) >= *(uint32_u *)((void *)a3 + (v14 << 4) + 8)) {
                            v14 = v17;
                        }
                        *(uint128_u *)((void *)a3 + (v15 << 4)) = *(uint128_u *)((void *)a3 + (v14 << 4));
                        v15 = v14;
                    } while (v15 < v9);
                }
                if (((uint8_t)v5 & 1) == 0 && v14 == v9) {
                    *(uint128_u *)((void *)a3 + (v9 << 4)) = *(uint128_u *)((void *)a3 + (v8 << 4));
                    v14 = v8;
                }
                if (v14 >= v7) {
                    for (;;) {
                        v18 = (v14 - 1) >> 1;
                        v19 = (void *)a3 + (v18 << 4);
                        if (*(uint32_u *)(v19 + 8) >= (uint32_t)v12) break;
                        *(uint128_u *)((void *)a3 + (v14 << 4)) = *(uint128_u *)v19;
                        if (v18 < v7) goto continue_b19;
                        v14 = v18;
                    }
                }
                v18 = v14;
            continue_b19:
                v20 = (void *)a3 + (v18 << 4);
                *(uint64_u *)v20 = v13;
                *(uint64_u *)(v20 + 8) = v12;
                if (v7 > 1) {
                    v7 = v10;
                } else {
                    break;
                }
            }
        }
        v21 = (void *)a3 + ((int64_t)v5 << 4);
        if (*(int32_u *)local_150 >= 25) {
            v22 = (int64_t)v5 - 1;
            v23 = v22 >> 1;
            v24 = (*(uint64_u *)local_150 << 4) + (uint64_t)a3;
            if (v23 < 1) {
                v25 = v21;
                v26 = a3->f0x8_32;
                do {
                    v27 = v25->f0x8_32;
                    if (v27 < v26) {
                        v28 = v25->f0x0_64;
                        v29 = v25->f0xc_32;
                        *(uint128_u *)v25 = *(uint128_u *)a3;
                        a3->f0x0_64 = v28;
                        a3->f0x8_32 = v27;
                        a3->f0xc_32 = v29;
                        v26 = v27;
                    }
                    v25 = (void *)v25 + 16;
                } while ((uint64_t)v25 < v24);
            } else {
                local_130 = v22;
                local_138 = (v22 << 4) + (uint64_t)a3;
                v30 = v21;
                do {
                    v31 = v30->f0x8_32;
                    if (v31 >= a3->f0x8_32) goto continue_b37;
                    v32 = v30->f0x0_64;
                    v33 = v30->f0xc_32;
                    *(uint128_u *)v30 = *(uint128_u *)a3;
                    v34 = 0;
                    do {
                        v35 = v34 << 1;
                        v36 = v35 + 2;
                        v37 = v35 + 1;
                        if (*(uint32_u *)((void *)a3 + (v36 << 4) + 8) >= *(uint32_u *)((void *)a3 + (v37 << 4) + 8)) {
                            v37 = v36;
                        }
                        *(uint128_u *)((void *)a3 + (v34 << 4)) = *(uint128_u *)((void *)a3 + (v37 << 4));
                        v34 = v37;
                    } while (v34 < v23);
                    if (((uint8_t)v5 & 1) == 0 && v37 == v23) {
                        v37 = local_130;
                        *(uint128_u *)((void *)a3 + (v23 << 4)) = *(uint128_u *)local_138;
                    }
                    if (v37 >= 1) {
                        for (;;) {
                            v38 = v37 - 1;
                            v39 = v38 >> 1;
                            v40 = (void *)a3 + (v39 << 4);
                            if (*(uint32_u *)(v40 + 8) >= v31) break;
                            *(uint128_u *)((void *)a3 + (v37 << 4)) = *(uint128_u *)v40;
                            if (v38 <= 1) {
                                v37 = 0;
                                break;
                            }
                            v37 = v39;
                        }
                    }
                    v41 = (void *)a3 + (v37 << 4);
                    *(uint64_u *)v41 = v32;
                    *(uint32_u *)(v41 + 8) = v31;
                    *(uint32_u *)(v41 + 12) = v33;
                continue_b37:
                    v30 = (void *)v30 + 16;
                } while ((uint64_t)v30 < v24);
            }
        }
        a2 = (struct s_14121d370_1 *)local_140;
        v6 = local_144;
        if (*(int32_u *)local_150 >= 2) {
            do {
                v42 = (void *)v21 - 16;
                v43 = v42->f0x0_64;
                v44 = *(uint64_u *)((void *)v21 - 8);
                *(uint128_u *)v42 = *(uint128_u *)a3;
                v45 = (uint64_t)v42 - (uint64_t)a3;
                v46 = (v45 >> 4) - 1;
                v47 = v46 >> 1;
                if (v47 < 1) {
                    v48 = 0;
                } else {
                    v49 = 0;
                    do {
                        v50 = v49 << 1;
                        v51 = v50 + 2;
                        v48 = v50 + 1;
                        if (*(uint32_u *)((void *)a3 + (v51 << 4) + 8) >= *(uint32_u *)((void *)a3 + (v48 << 4) + 8)) {
                            v48 = v51;
                        }
                        *(uint128_u *)((void *)a3 + (v49 << 4)) = *(uint128_u *)((void *)a3 + (v48 << 4));
                        v49 = v48;
                    } while (v49 < v47);
                }
                if (((uint8_t)v45 & 0x10) == 0 && v48 == v47) {
                    *(uint128_u *)((void *)a3 + (v47 << 4)) = *(uint128_u *)((void *)a3 + (v46 << 4));
                    v48 = v46;
                }
                if (v48 < 1) goto continue_b57;
                for (;;) {
                    v52 = v48 - 1;
                    v53 = v52 >> 1;
                    v54 = (void *)a3 + (v53 << 4);
                    if (*(uint32_u *)(v54 + 8) >= (uint32_t)v44) break;
                    *(uint128_u *)((void *)a3 + (v48 << 4)) = *(uint128_u *)v54;
                    if (v52 <= 1) {
                        v48 = 0;
                        break;
                    }
                    v48 = v53;
                }
            continue_b57:
                v55 = (void *)a3 + (v48 << 4);
                *(uint64_u *)v55 = v43;
                *(uint64_u *)(v55 + 8) = v44;
                v21 = v42;
            } while (v45 > 16);
        }
    }
    a3->f0x4000_32 = v6;
    sub_14121d8e0(a2->f0x9c_32, a3);
    return;
}

void sub_14121d8d0(void *a1, struct s_14025d7f0_1 *a2)
{
    sub_14025d7f0(a1, a2, 0); return;
}
