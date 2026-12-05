#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14118dd90.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140430870.h"
#include "unsorted/1404e81d0.h"
#include "unsorted/140989c90.h"
#include "unsorted/140cfb250.h"
#include "unsorted/140d47ec0.h"
#include "unsorted/140fe7c00.h"
#include "unsorted/141b4b300.h"
#include "unsorted/141fa9e20.h"
#include "unsorted/141fa9f90.h"
#include "unsorted/141faa020.h"
#include "unsorted/1427a6fc0.h"
#include "unsorted/1433a8200.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/145ccc090.h"

int8_t sub_14118dd90(struct s_14118dd90_0 *a1, struct s_14118dd90_1 *a2, uint8_t a3, uint8_t a4)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a4 != 0) {
        if (a4 == 1) {
            sub_14118e2b0((void *)a1 + 200, v1, a2, a3);
            v2 = a2->f0x3a_8;
            a1->f0x3cd_8 = v2;
            return v2;
        }
        if ((uint32_t)a4 - 2 > 1) {
            v2 = a2->f0x3a_8;
            a1->f0x3cd_8 = v2;
            return v2;
        }
    }
    sub_14118de10(v1);
    sub_14118df40((void *)a1 + 200, v1, a2, a3);
    v2 = a2->f0x3a_8;
    a1->f0x3cd_8 = v2;
    return v2;
}

void sub_14118de10(struct s_14118de80_2 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_1c8[36];
    uint8_t local_1a4[4];
    uint8_t local_1a0[8];
    uint8_t local_198[384];

    *(uint64_u *)local_1a0 = 32;
    if ((uint8_t)sub_14118de80(local_1a0, local_1a4, a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)&local_1a0[4];
    if (v1 == 0) {
        return;
    }
    if ((uint16_t)v1 != 0) {
        v2 = (uint64_t)local_198;
        do {
            sub_1427ab8d0(a1, *(uint64_u *)v2, *(uint32_u *)(v2 + 8));
            v2 = v2 + 12;
        } while (v2 != (uint64_t)local_1c8 + (uint64_t)(uint16_t)v1 * 12 + 48);
    }
    return;
}

int32_t sub_14118de80(struct s_1433ac330_0 *a1, void *a2, struct s_14118de80_2 *a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6;
    uint32_t local_30;
    uint32_t local_2c;

    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a3->f0x20_64 + 612)) == 0) {
        return 0;
    }
    v1 = a3->f0x9c_32;
    if ((uint8_t)sub_1433ac270(v1, a3->f0xe8_32) != 0) {
        sub_140d4f600(&local_2c, a3);
        v2 = local_2c;
        if (v2 == 0) {
            sub_1433ac3f0(&local_30, v1);
            v3 = local_30;
            v4 = sub_1404e8550(a3->f0xf8_16);
            v5 = sub_1433ac420(a1, a2, a3, (uint32_t)v4, v3);
            return v5;
        }
        *(uint32_u *)a2 = v2;
        v6 = sub_1404e8550(a3->f0xf8_16);
        v5 = sub_1433ac330(a1, a3, (uint32_t)v6, v2);
        return v5;
    }
    return 0;
}

void sub_14118df40(struct s_14118df40_0 *a1, struct s_140fe8510_1 *a2, struct s_14118df40_2 *a3, uint8_t a4)
{
    uint32_t v1, v6, v7, v9, v12, v13;
    uint64_t v2, v4, v8, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30;
    void *v3, *v5, *v11;
    uint8_t local_c8[136];

    if (a3->f0x18c_32 == 0) {
        return;
    }
    a1->f0x288_8 = a1->f0x288_8 + 1;
    sub_140991640(a1, a2);
    a1->f0x8c_32 = 0;
    a1->f0x234_32 = 0;
    v1 = a1->f0x244_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x248_64;
        v4 = (uint64_t)v1 << 2;
        do {
            sub_144e3af50(v3);
            v3 = v3 + 4;
            v4 = v4 - 4;
        } while (v4 != 0);
        v2 = a1->f0x8c_32;
    }
    a1->f0x244_32 = 0;
    a1->f0x228_8 = a4;
    if ((uint32_t)v2 != a1->f0x88_32) {
        v5 = (void *)a1->f0x90_64;
    } else {
        v6 = ((uint32_t)v2 > 1 ? (uint32_t)v2 >> 1 : 1) + (uint32_t)v2;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = a1->f0x8c_32;
        if (v7 != 0) {
            memcpy(v5, a1->f0x90_64, (uint64_t)v7 << 3);
        }
        v8 = a1->f0x90_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x90_64 = (uint64_t)v5;
        a1->f0x88_32 = v6;
        v2 = a1->f0x8c_32;
    }
    a1->f0x8c_32 = v2 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v2 << 3)) = a3;
    v9 = a1->f0x234_32;
    if (v9 != a1->f0x230_32) {
        v10 = v9;
        v11 = (void *)a1->f0x238_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(1, v12);
        v13 = a1->f0x234_32;
        if (v13 != 0) {
            memcpy(v11, a1->f0x238_64, v13);
        }
        v14 = a1->f0x238_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x238_64 = (uint64_t)v11;
        a1->f0x230_32 = v12;
        v10 = a1->f0x234_32;
    }
    a1->f0x234_32 = v10 + 1;
    *(uint8_t *)(v11 + (uint32_t)v10) = a4;
    sub_141fa9e20((void *)a1 + 576, (void *)a3 + 784);
    sub_140fe8510(a1, a2);
    sub_140cfb6f0(a2, a3, a4);
    *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[128] = 0;
    sub_1409919c0(a1, local_c8);
    v15 = *(uint64_u *)&local_c8[8];
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    v16 = *(uint64_u *)&local_c8[16];
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    v17 = *(uint64_u *)&local_c8[24];
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    v18 = *(uint64_u *)&local_c8[32];
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    v19 = *(uint64_u *)&local_c8[40];
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    v20 = *(uint64_u *)&local_c8[48];
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    v21 = *(uint64_u *)&local_c8[56];
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    v22 = *(uint64_u *)&local_c8[64];
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    v23 = *(uint64_u *)&local_c8[72];
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v24 = *(uint64_u *)&local_c8[80];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    v25 = *(uint64_u *)&local_c8[88];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    v26 = *(uint64_u *)&local_c8[96];
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    v27 = *(uint64_u *)&local_c8[104];
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    v28 = *(uint64_u *)&local_c8[112];
    if (v28 != 0) {
        sub_144d9c130(v28);
    }
    v29 = *(uint64_u *)&local_c8[120];
    if (v29 != 0) {
        sub_144d9c130(v29);
    }
    v30 = *(uint64_u *)&local_c8[128];
    if (v30 != 0) {
        sub_144d9c130(v30);
    }
    sub_1427a7450((void *)a3 + 848, a3->f0x8_32, a1);
    a1->f0x288_8 = a1->f0x288_8 - 1;
    return;
}

void sub_14118e2b0(struct s_14118e2b0_0 *a1, void *a2, struct s_14118e2b0_2 *a3, uint8_t a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v20, v24, v26, v30,
        v35, v36, v39, v40, v50, v52;
    uint8_t v17, v32, v37, v38;
    void *v18, *v21, *v27, *v31, *v41, *v42, *v43, *v44, *v45, *v46, *v51, *v53, *v54, *v55;
    uint32_t v19, v22, v23, v25, v28, v29, v33, v34, v48;
    struct s_14118e2b0_32 *v47, *v49;
    uint8_t local_c8[136];

    a1->f0x288_8 = a1->f0x288_8 + 1;
    if (a1->f0x8c_32 == 0) {
        *(v256_u *)&local_c8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_c8 = v256(0, 0, 0, 0);
        *(uint64_u *)&local_c8[128] = 0;
        sub_1409919c0(a1, local_c8);
        v1 = *(uint64_u *)&local_c8[8];
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        v2 = *(uint64_u *)&local_c8[16];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)&local_c8[24];
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v4 = *(uint64_u *)&local_c8[32];
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
        v5 = *(uint64_u *)&local_c8[40];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = *(uint64_u *)&local_c8[48];
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        v7 = *(uint64_u *)&local_c8[56];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v8 = *(uint64_u *)&local_c8[64];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v9 = *(uint64_u *)&local_c8[72];
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v10 = *(uint64_u *)&local_c8[80];
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        v11 = *(uint64_u *)&local_c8[88];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v12 = *(uint64_u *)&local_c8[96];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        v13 = *(uint64_u *)&local_c8[104];
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v14 = *(uint64_u *)&local_c8[112];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        v15 = *(uint64_u *)&local_c8[120];
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        v16 = *(uint64_u *)&local_c8[128];
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        sub_1427a7450((void *)a3 + 848, a3->f0x8_32, a1);
        v17 = 1;
    } else {
        v18 = (void *)a3 + 848;
        sub_141b4b300(a1, v18);
        v17 = (uint8_t)sub_1427a7570(a1, v18);
    }
    v19 = a1->f0x8c_32;
    if (v19 != a1->f0x88_32) {
        v20 = v19;
        v21 = (void *)a1->f0x90_64;
    } else {
        v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
        v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
        v23 = a1->f0x8c_32;
        if (v23 != 0) {
            memcpy(v21, a1->f0x90_64, (uint64_t)v23 << 3);
        }
        v24 = a1->f0x90_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
        a1->f0x90_64 = (uint64_t)v21;
        a1->f0x88_32 = v22;
        v20 = a1->f0x8c_32;
    }
    a1->f0x8c_32 = v20 + 1;
    *(ptr_u *)(v21 + ((uint64_t)(uint32_t)v20 << 3)) = a3;
    v25 = a1->f0x234_32;
    if (v25 != a1->f0x230_32) {
        v26 = v25;
        v27 = (void *)a1->f0x238_64;
    } else {
        v28 = (v25 > 1 ? v25 >> 1 : 1) + v25;
        v27 = (void *)sub_144d9c140(1, v28);
        v29 = a1->f0x234_32;
        if (v29 != 0) {
            memcpy(v27, a1->f0x238_64, v29);
        }
        v30 = a1->f0x238_64;
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
        a1->f0x238_64 = (uint64_t)v27;
        a1->f0x230_32 = v28;
        v26 = a1->f0x234_32;
    }
    v31 = (void *)a1 + 576;
    a1->f0x234_32 = v26 + 1;
    *(uint8_t *)(v27 + (uint32_t)v26) = a4;
    sub_141fa9e20(v31, (void *)a3 + 784);
    sub_140cfb6f0(a2, a3, a4);
    v32 = a1->f0x228_8;
    if (v32 != a4) {
        sub_141fa9f90(a3, v32);
    }
    if (v17 != 0) {
        sub_1427a7630(a1);
    }
    sub_141faa020(a1, local_c8);
    if (a1->f0x8c_32 == 0) {
        a1->f0x288_8 = a1->f0x288_8 - 1;
        return;
    }
    v33 = *(uint32_u *)local_c8;
    v34 = 0;
    v35 = __clobbered_r8;
    do {
        if (((uint8_t)v33 & 1) != 0) {
            v36 = v34;
            v37 = a1->f0x228_8;
            v38 = *(uint8_t *)(a1->f0x238_64 + v36);
            if (v38 == v37) {
                v39 = (v35 & 0xffffffffffffff00) | v38;
            } else {
                sub_140cfb740(*(uint64_u *)(a1->f0x90_64 + (v36 << 3)), v37);
                v39 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x238_64 + v36);
            }
            v40 = v36 << 3;
            sub_140991970(a2, *(uint64_u *)(a1->f0x90_64 + v40), v39);
            v41 = (void *)a1->f0x90_64;
            v42 = v41 + v40;
            v43 = v42 + 8;
            memmove(v42, v43, v41 + ((uint64_t)a1->f0x8c_32 << 3) - (uint64_t)v43);
            a1->f0x8c_32 = a1->f0x8c_32 - 1;
            v44 = (void *)a1->f0x238_64;
            v45 = v44 + v36;
            v46 = v45 + 1;
            memmove(v45, v46, v44 + a1->f0x234_32 - (uint64_t)v46);
            a1->f0x234_32 = a1->f0x234_32 - 1;
            sub_145ccc090(v31, (v36 << 2) + a1->f0x248_64);
            v47 = (struct s_14118e2b0_32 *)a1->f0x298_64;
            v48 = a1->f0x294_32;
            if (v48 == 0) {
                v49 = v47;
                v50 = __clobbered_r8;
            } else {
                v51 = (void *)v47 + 12;
                v50 = ((uint64_t)v48 << 2) + ((uint64_t)v48 << 3);
                while (v34 != *(uint8_t *)(v51 - 4)) {
                    v35 = v50 - 12;
                    if (v50 == 12) goto continue_b53;
                    v51 = v51 + 12;
                    v50 = v35;
                }
                v49 = v51 - 12;
                if (v50 != 12) {
                    v50 = v50 - 12;
                    v52 = 0;
                    do {
                        v53 = v51 + v52;
                        v54 = v53 + 8;
                        if (v34 != *(uint8_t *)v54) {
                            v49->f0x8_32 = *(uint32_u *)v54;
                            v49->f0x0_64 = *(uint64_u *)v53;
                            v49 = (void *)v49 + 12;
                        }
                        v52 = v52 + 12;
                    } while (v50 != v52);
                }
            }
            v55 = (void *)v47 + (uint64_t)v48 * 12;
            if (v49 == v55) {
                v35 = v50;
            } else {
                memmove(v49, v55, (uint64_t)a1->f0x294_32 * 12 + a1->f0x298_64 - (uint64_t)v55);
                a1->f0x294_32 = a1->f0x294_32 + (uint32_t)(((uint64_t)v55 - (uint64_t)v49) >> 2) * 0x55555555;
                v35 = __clobbered_r8;
            }
        } else {
            v34 = v34 + 1;
        }
    continue_b53:
        v33 = v33 >> 1;
    } while (v34 < a1->f0x8c_32);
    a1->f0x288_8 = a1->f0x288_8 - 1;
    return;
}
