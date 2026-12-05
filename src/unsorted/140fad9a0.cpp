#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fad9a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007210.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004bc60.h"
#include "unsorted/140057650.h"
#include "unsorted/140087040.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1400f3720.h"
#include "unsorted/140115ab0.h"
#include "unsorted/140118360.h"
#include "unsorted/140137840.h"
#include "unsorted/140204a00.h"
#include "unsorted/140264850.h"
#include "unsorted/140293fd0.h"
#include "unsorted/14036e810.h"
#include "unsorted/140471710.h"
#include "unsorted/140c5ed00.h"
#include "unsorted/140faf700.h"
#include "unsorted/141079dd0.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/1418d8b20.h"
#include "unsorted/143d3bfb0.h"
#include "unsorted/143d3bfc0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da7570.h"
#include "unsorted/144e699b0.h"
#include "unsorted/144e95360.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fcd0b0.h"
#include "unsorted/1450c1a30.h"
#include "unsorted/145161050.h"
#include "unsorted/1453f62d0.h"
#include "unsorted/1454d3420.h"
#include "unsorted/1455c9060.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145daffd0.h"
#include "unsorted/145efd120.h"

int8_t sub_140fad9a0(uint32_t a1, struct s_140fad9a0_1 *a2, struct s_140fad9a0_2 *a3, struct s_140fae400_2 *a4)
{
    struct s_140fade30_1 *v1;
    uint32_t v2, v4, v5, v6, v7, v10, v11, v14, v15, v16, v17, v18, v19, v21, v23, v29, v31, v40;
    struct s_140fad9a0_35 *v3;
    void *v8, *v12, *v22, *v24, *v25, *v41;
    uint128_t v9, v13;
    struct s_140fad9a0_36 *v20;
    struct s_140fad9a0_37 *v26;
    uint16_t v27;
    uint64_t v28, v30, v33, v34, v35, v36, v39, v42;
    struct s_140fad9a0_38 *v32;
    struct s_140fad9a0_39 *v37;
    v256_t v38, v43;
    uint8_t v44;
    uint64_t local_168;
    uint8_t local_15c[36];
    uint8_t local_138[56];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d0[52];
    uint8_t local_98[56];

    v1 = (struct s_140fade30_1 *)sub_140fae400(*(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104), a2, a4);
    v2 = a2->f0x20_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v5 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v8 = (void *)a2->f0x28_64;
        v9 = (uint8_t)v7 & 0x7f;
        v10 = v7 >> 7;
        for (;;) {
            v11 = v10 & (v2 - 1);
            v12 = ((char *)(v8)) + (uint64_t)v11 * 144;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = (uint16_t)v14;
                do {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v4) goto continue_140fada63;
                    v17 = (v11 << 4) | v16;
                    if (v17 == -1) {
                        v3 = NULL;
                        goto break_b10;
                    }
                    v3 = ((struct s_140fad9a0_35 *)(*(ptr_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v8)) + (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3) + 20) << 3))));
                    goto break_b10;
                continue_140fada63:
                    v18 = (v15 - 1) & v15;
                    v15 = v18;
                } while (v15 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) {
                v3 = NULL;
                break;
            }
            v10 = v11 + 1;
        }
    }
break_b10:
    *(uint32_u *)local_15c = 0;
    v19 = a3->f0xc_32;
    if (v19 == 0) {
        return 1;
    }
    v20 = (struct s_140fad9a0_36 *)a3->f0x10_64;
    *(ptr_u *)&local_15c[28] = v3;
    *(ptr_u *)&local_15c[20] = ((char *)((void *)v20)) + (uint64_t)v19 * 24;
    v21 = a1;
    do {
        sub_140fade30(((struct s_140003fc0_0 *)(local_f8)), v1, v20, local_15c);
        v22 = *(ptr_u *)&local_f8[8];
        v23 = *(uint32_u *)&local_f8[4];
        if (v23 != 0) {
            v24 = v22;
            v25 = ((char *)(v22)) + ((uint64_t)v23 << 3);
            do {
                v26 = ((struct s_140001550_33 *)(*(ptr_u *)v24));
                v27 = v3->f0x200_16;
                if (v27 == 0) {
                    v28 = 0;
                } else {
                    v29 = v26->f0x4_32;
                    v28 = v3->f0x1f8_64;
                    v30 = (uint64_t)v27 * 52;
                    while (v29 != *(uint32_u *)(v28 + 4)) {
                        if (v30 == 52) {
                            v28 = 0;
                            break;
                        }
                        v28 = v28 + 52;
                        v30 = v30 - 52;
                    }
                }
                v31 = v20->f0xc_32;
                if (v31 == 0) goto continue_b36;
                v32 = (struct s_140fad9a0_38 *)v20->f0x10_64;
                v33 = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 6);
                do {
                    if (!((v21 >> (v32->f0x4_32 & 0x1f)) & 1)) goto continue_b35;
                    *(ptr_u *)&local_15c[12] = v1;
                    local_168 = (uint64_t)v26;
                    *(ptr_u *)&local_15c[4] = v25;
                    sub_140faf130(((struct s_140faf130_0 *)(local_d0)));
                    if (v28 == 0) {
                        sub_145efd120(((struct s_1400fbb80_33 *)(local_138)));
                        v34 = *(uint64_u *)&g_146c3a0b8;
                        v35 = 0;
                        v36 = 0;
                    } else {
                        v37 = ((struct s_140003fc0_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        *(uint64_u *)local_d0 = *(uint64_u *)v28;
                        v38 = *(v256_u *)(v28 + 20);
                        *(v256_u *)&local_d0[8] = *(v256_u *)(v28 + 8);
                        *(v256_u *)&local_d0[20] = v38;
                        if (((uint8_t)v21 & 1) == 0) {
                            sub_140faf5a0(v32->f0x0_32, ((struct s_140471710_0 *)(local_d0)), ((struct s_140faf5a0_2 *)(local_168)));
                        }
                        *(uint64_u *)&local_138[32] = 0;
                        *(v256_u *)local_138 = v256(0, 0, 0, 0);
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v39 = v37->f0x1448_64;
                        if (v39 == 0) {
                            *(uint64_u *)&local_138[40] = 0;
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v39 = v37->f0x1448_64;
                        }
                        if (v39 == 0) {
                            *(uint64_u *)&local_138[48] = 0;
                        }
                        v34 = *(uint64_u *)&g_146c3a0b8;
                        v35 = v34;
                        v36 = (uint64_t)local_d0;
                    }
                    v40 = v32->f0x0_32;
                    v41 = (void *)local_168;
                    local_e8 = 0;
                    v42 = sub_140faebe0(((struct s_140014c20_0 *)(&local_e8)), v40, ((void *)(v36)), v41, ((uint64_t)(local_138)), v35, v34);
                    v1 = ((struct s_140fade30_1 *)(*(ptr_u *)&local_15c[12]));
                    if ((uint8_t)v42 != 0) {
                        v43 = *(v256_u *)local_138;
                        *(uint64_u *)&local_98[32] = *(uint64_u *)&local_138[32];
                        *(v256_u *)local_98 = v43;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v44 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint64_u *)&local_98[40] = *(uint64_u *)&local_138[40];
                            if (v44 == 0) {
                                sub_1455db994();
                            }
                        } else {
                            *(uint64_u *)&local_98[40] = *(uint64_u *)&local_138[40];
                        }
                        *(uint64_u *)&local_98[48] = *(uint64_u *)&local_138[48];
                        sub_140fae0d0(((struct s_140fae0d0_0 *)(local_98)), v32, __noarg);
                    }
                    v21 = v21;
                    v26 = (struct s_140fad9a0_37 *)local_168;
                    v25 = *(ptr_u *)&local_15c[4];
                continue_b35:
                    v32 = ((struct s_140fad9a0_38 *)(((char *)((void *)v32)) + 80));
                    v33 = v33 - 80;
                } while (v33 != 0);
            continue_b36:
                v3 = ((struct s_140fad9a0_35 *)(*(ptr_u *)&local_15c[28]));
                v24 = ((char *)(v24)) + 8;
            } while (v24 != v25);
        }
        if (v22 != NULL) {
            sub_144d9c130(((uint64_t)(v22)));
        }
        v20 = ((struct s_140fad9a0_36 *)(((char *)((void *)v20)) + 24));
    } while ((uint64_t)v20 != *(uint64_u *)&local_15c[20]);
    return 1;
}

void sub_140fade30(struct s_140fade30_0 *a1, struct s_140fade30_1 *a2, void *a3, void *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v4, v7, v8, v9;
    uint8_t v3;
    void *v5, *v10;

    *(uint128_u *)a1 = 0;
    v1 = *(uint32_u *)a3;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = 0;
    } else if (((uint8_t)v1 & 2) != 0) {
        v2 = 1;
    } else if (((uint8_t)v1 & 4) != 0) {
        v2 = 2;
    } else {
        if (((uint8_t)v1 & 8) == 0) {
            v3 = v1;
            goto L_b8;
        }
        v2 = 3;
    }
    sub_140fadfc0(a2, a1, v2);
    if (a1->f0x4_32 != 0) {
        return;
    }
    v3 = *(uint32_u *)a3;
L_b8:
    if ((v3 & 8) == 0) {
        sub_143d3bfc0(a2, a1, a3, a4); return;
    }
    v4 = a1->f0x0_32;
    v5 = (void *)a1->f0x8_64;
    if (a2->f0x200_16 == 0) {
        v6 = 0;
    } else {
        v7 = a2->f0x1f8_64;
        v6 = 0;
        v8 = v7;
        do {
            v9 = v6;
            if (v6 == (uint32_t)v4) {
                v4 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v10 = (void *)sub_144d9c140(8, v4 << 3);
                if (v6 != 0) {
                    if (v6 == 1) {
                        *(uint64_u *)v10 = *(uint64_u *)v5;
                        sub_144d9c130(((uint64_t)(v5)));
                        v5 = v10;
                        goto continue_b18;
                    }
                    memcpy(v10, v5, v9 << 3);
                }
                if (v5 == NULL) {
                    v5 = v10;
                    goto continue_b18;
                }
                sub_144d9c130(((uint64_t)(v5)));
                v5 = v10;
            }
        continue_b18:
            *(uint64_u *)(((char *)(v5)) + (v9 << 3)) = v7;
            v6 = v6 + 1;
            v8 = v8 + 52;
            v7 = v7 + 52;
        } while (v8 != (uint64_t)a2->f0x200_16 * 52 + a2->f0x1f8_64);
    }
    a1->f0x4_32 = v6;
    a1->f0x0_32 = v4;
    a1->f0x8_64 = (uint64_t)v5;
    return;
}

void sub_140fadfc0(struct s_140fadfc0_0 *a1, struct s_140fadfc0_1 *a2, uint8_t a3)
{
    uint16_t v1, v4;
    void *v2, *v3, *v5, *v8, *v11;
    uint32_t v6, v9, v10;
    uint64_t v7, v12;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x200_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x1f8_64;
    v3 = v2;
    v4 = v1;
    v5 = v2;
    for (;;) {
        if ((*(uint32_u *)(((char *)(v2)) + 4) & ((uint32_t)1 << (a3 & 0x1f))) != 0) {
            v6 = a2->f0x4_32;
            if (v6 != a2->f0x0_32) {
                v7 = v6;
                v8 = (void *)a2->f0x8_64;
            } else {
                v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = a2->f0x4_32;
                if (v10 != 0) {
                    v11 = (void *)a2->f0x8_64;
                    if (v10 != 1) {
                        memcpy(v8, v11, (uint64_t)v10 << 3);
                    } else {
                        *(uint64_u *)v8 = *(uint64_u *)v11;
                    }
                }
                v12 = a2->f0x8_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                a2->f0x8_64 = (uint64_t)v8;
                a2->f0x0_32 = v9;
                v7 = a2->f0x4_32;
            }
            a2->f0x4_32 = v7 + 1;
            *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v3;
            v4 = a1->f0x200_16;
            v5 = (void *)a1->f0x1f8_64;
        }
        v2 = ((char *)(v2)) + 52;
        if ((uint64_t)v2 == (uint64_t)v4 * 52 + (uint64_t)v5) break;
        v3 = ((char *)(v3)) + 52;
    }
    return;
}

void sub_140fae0d0(struct s_140fae0d0_0 *a1, struct s_140fae0d0_1 *a2, uint64_t a3)
{
    uint32_t v1, v3, v13, v16, v19, v22, v25, v28;
    void *v2, *v4, *v15, *v17, *v23;
    struct s_140fae0d0_32 *v5;
    struct s_140fae0d0_33 *v6;
    uint8_t v7, v10;
    uint64_t v8, v9, v11, v14, v18, v21, v24, v27, v29, v30, v31, v32;
    struct s_140fae0d0_34 *v12, *v20, *v26;
    uint8_t local_98[40];
    uint8_t local_70[16];
    uint8_t local_60[16];

    *(uint64_u *)&local_98[32] = a2->f0x20_64;
    *(v256_u *)local_98 = *(v256_u *)a2;
    *(uint128_u *)local_70 = 0;
    v1 = a2->f0x2c_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x30_64;
        sub_1418d8b20(((struct s_1409cd730_32 *)(local_70)), v1);
        memcpy(((void *)(*(uint64_u *)&local_70[8])), v2, (uint64_t)v1 << 2);
        *(uint32_u *)&local_70[4] = v1;
        a3 = __clobbered_r8;
    }
    *(uint128_u *)local_60 = 0;
    v3 = a2->f0x3c_32;
    if (v3 != 0) {
        v4 = (void *)a2->f0x40_64;
        sub_1418d8b20(((struct s_1409cd730_32 *)(local_60)), v3);
        memcpy(((void *)(*(uint64_u *)&local_60[8])), v4, (uint64_t)v3 << 2);
        *(uint32_u *)&local_60[4] = v3;
        a3 = __clobbered_r8;
    }
    v5 = (struct s_140fae0d0_32 *)a1->f0x0_64;
    v6 = (struct s_140fae0d0_33 *)v5->f0x8_64;
    v7 = v6->f0x1c_8;
    if (v7 == 7) {
        v8 = (uint64_t)&local_98[8];
        a1->f0x10_64 = v8;
    } else {
        if (v7 <= 40) {
            if (((uint64_t)0x3f60000ff >> ((uint64_t)v7 & 0x3f)) & 1) {
                v9 = (uint64_t)&local_98[12];
                a3 = 0x3f60000ff;
                a1->f0x10_64 = v9;
                goto L_b10;
            }
            a3 = 0x3f60000ff;
        }
        if (v7 != 11) {
            if (v7 != 14) {
                if (v7 != 20) {
                    v10 = v7;
                    goto L_b19;
                }
                v11 = (uint64_t)&local_98[16];
                a1->f0x10_64 = v11;
                goto L_b10;
            }
            v12 = (struct s_140fae0d0_34 *)v6->f0x2c_64;
            v13 = *(uint32_u *)&local_98[32];
            *(uint32_u *)&local_98[12] = (uint32_t)sub_1453f62d0(((void *)(v12->f0x0_64)), v12->f0x1c_16, v13, 0);
            v14 = (uint64_t)&local_98[12];
            a3 = v13;
        } else {
            v15 = (void *)v5->f0x0_64;
            if (VTCALL(v15, 4)(v5, v15, a3, v6)   != 4) {
                v5 = (struct s_140fae0d0_32 *)a1->f0x0_64;
                v10 = *(uint8_t *)(v5->f0x8_64 + 28);
                a3 = __clobbered_r8;
                goto L_b19;
            }
            v14 = (uint64_t)&local_98[36];
            a3 = __clobbered_r8;
        }
        a1->f0x10_64 = v14;
        goto L_b10;
    L_b19:
        if (v10 == 15) {
            v16 = a2->f0x2c_32;
            if (v16 != 0) {
                v17 = (void *)a2->f0x30_64;
                v18 = 0;
                do {
                    v19 = *(uint32_u *)(((char *)(v17)) + v18);
                    v20 = ((struct s_140c60ff0_0 *)(*(ptr_u *)(*(uint64_u *)((*(uint8_t *)(v5->f0x8_64 + 28) == 15 ? (uint64_t)v5 : 0) + 8) + 44)));
                    v21 = sub_1453f62d0(((void *)(v20->f0x0_64)), v20->f0x1c_16, v19, 0);
                    if (((uint32_t)v21 & 0xffffffc0) == 0) {
                        a1->f0x28_64 = a1->f0x28_64 | ((uint64_t)1 << ((uint8_t)v21 & 0x3f));
                    }
                    v18 = v18 + 4;
                } while ((uint64_t)v16 << 2 != v18);
                a3 = v19;
            }
            v22 = a2->f0x3c_32;
            if (v22 != 0) {
                v23 = (void *)a2->f0x40_64;
                v24 = 0;
                do {
                    v25 = *(uint32_u *)(((char *)(v23)) + v24);
                    v26 = ((struct s_140c60ff0_0 *)(*(ptr_u *)(*(uint64_u *)((*(uint8_t *)(v5->f0x8_64 + 28) == 15 ? (uint64_t)v5 : 0) + 8) + 44)));
                    v27 = sub_1453f62d0(((void *)(v26->f0x0_64)), v26->f0x1c_16, v25, 0);
                    if (((uint32_t)v27 & 0xffffffc0) == 0) {
                        a1->f0x30_64 = a1->f0x30_64 | ((uint64_t)1 << ((uint8_t)v27 & 0x3f));
                    }
                    v24 = v24 + 4;
                } while ((uint64_t)v22 << 2 != v24);
                a3 = v25;
            }
        }
    }
L_b10:
    if (a1->f0x18_64 == 0) {
        a1->f0x18_64 = a1->f0x10_64;
    }
    v28 = a2->f0x4_32;
    if (v28 == 3) {
        a3 = a1->f0x30_64 | a1->f0x28_64;
        if (a3 != 0) {
            v29 = 3;
            sub_140fae7c0(a1, v29, a3);
            goto L_b14;
        }
    }
    if (a1->f0x10_64 != 0) {
        v30 = v28;
        sub_140fae7c0(a1, v30, a3);
    }
L_b14:
    *(uint32_u *)&local_60[4] = 0;
    v31 = *(uint64_u *)&local_60[8];
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    *(uint32_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_70[4] = 0;
    v32 = *(uint64_u *)&local_70[8];
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    return;
}

void *sub_140fae400(uint32_t a1, struct s_140fae400_1 *a2, struct s_140fae400_2 *a3)
{
    uint32_t v1, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17, v21, v22, v23, v24, v26, v27, v30,
        v31, v32, v33, v34, v36, v37, v38, v39, v42, v43, v46, v47, v48, v49, v50, v51, v54, v55, v57,
        v58, v59;
    void *v2, *v3, *v10, *v19, *v20, *v28, *v40, *v44, *v53;
    uint128_t v7, v11, v25, v29, v41, v45;
    uint64_t v18, v35, v52, v56, v60;
    uint32_t local_4c;
    uint8_t local_48[17];

    v1 = a2->f0x20_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)a2->f0x28_64;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & (v1 - 1);
            v10 = ((char *)(v3)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) != a1) goto continue_140fae492;
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        v2 = NULL;
                        goto break_b10;
                    }
                    v2 = *(ptr_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_140fae492:
                    v16 = (v13 - 1) & v13;
                    v13 = v16;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
                v2 = NULL;
                break;
            }
            v8 = v9 + 1;
        }
    }
break_b10:
    v17 = a3->f0x20_32;
    if (v17 == 0) {
        v18 = v17;
        v19 = NULL;
    } else {
        v20 = (void *)a3->f0x28_64;
        v21 = v17 - 1;
        v22 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
        v24 = (v23 >> 16) ^ v23;
        v25 = (uint8_t)v24 & 0x7f;
        v26 = v24 >> 7;
        for (;;) {
            v27 = v26 & v21;
            v28 = ((char *)(v20)) + (uint64_t)v27 * 144;
            v29 = *(uint128_t *)v28;
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = (uint16_t)v30;
                do {
                    v32 = ctz32(v31);
                    if (*(uint32_u *)(((char *)(v28)) + ((uint64_t)v32 << 3) + 16) != a1) goto continue_140fae557;
                    v33 = (v27 << 4) | v32;
                    if (v33 == -1) {
                        v18 = v21;
                        v19 = NULL;
                        goto break_b20;
                    }
                    v18 = a3->f0x18_64;
                    v19 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)(((char *)(v20)) + (uint64_t)(v33 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3));
                    goto break_b20;
                continue_140fae557:
                    v34 = (v31 - 1) & v31;
                    v31 = v34;
                } while (v31 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) {
                v19 = NULL;
                v18 = v21;
                break;
            }
            v26 = v27 + 1;
        }
    }
break_b20:
    if (v19 != v2) {
        return v19;
    }
    if (v2 == NULL) {
        v19 = (void *)sub_140faf220(a1);
    } else {
        v19 = (void *)VCALL(v2, 3)(v2, v18);
    }
    if (v19 != NULL) {
        v35 = VCALL(v19, 2)(v19);
        v36 = a3->f0x20_32;
        if (v36 != 0) {
            v37 = (((uint32_t)v35 >> 16) ^ (uint32_t)v35) * 0x85ebca6b;
            v38 = ((v37 >> 13) ^ v37) * 0xc2b2ae35;
            v39 = (v38 >> 16) ^ v38;
            v40 = (void *)a3->f0x28_64;
            v41 = (uint8_t)v39 & 0x7f;
            v42 = v39 >> 7;
            for (;;) {
                v43 = v42 & (v36 - 1);
                v44 = ((char *)(v40)) + (uint64_t)v43 * 144;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v46 != 0) {
                    v47 = (uint16_t)v46;
                    do {
                        v48 = ctz32(v47);
                        if (*(uint32_u *)(((char *)(v44)) + ((uint64_t)v48 << 3) + 16) != (uint32_t)v35) goto continue_140fae65d;
                        v49 = (v43 << 4) | v48;
                        if (v49 == -1) goto break_b32;
                        *(ptr_u *)(a3->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v40)) + (uint64_t)(v49 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20) << 3)) = v19;
                        return v19;
                    continue_140fae65d:
                        v50 = (v47 - 1) & v47;
                        v47 = v50;
                    } while (v47 != 0);
                }
                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) break;
                v42 = v43 + 1;
            }
        }
    break_b32:
        v51 = a3->f0x14_32;
        if (v51 != a3->f0x10_32) {
            v52 = v51;
            v53 = (void *)a3->f0x18_64;
        } else {
            v54 = (v51 > 1 ? v51 >> 1 : 1) + v51;
            v53 = (void *)sub_144d9c140(8, (uint64_t)v54 << 3);
            v55 = a3->f0x14_32;
            if (v55 != 0) {
                memcpy(v53, ((void *)(a3->f0x18_64)), (uint64_t)v55 << 3);
            }
            v56 = a3->f0x18_64;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
            a3->f0x18_64 = (uint64_t)v53;
            a3->f0x10_32 = v54;
            v52 = a3->f0x14_32;
        }
        a3->f0x14_32 = v52 + 1;
        *(ptr_u *)(((char *)(v53)) + ((uint64_t)(uint32_t)v52 << 3)) = v19;
        v57 = a3->f0x14_32;
        v58 = (uint32_t)VCALL(v19, 2)(v19);
        local_4c = v58;
        sub_1454d3420(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 32)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
        if (*(uint8_t *)&local_48[16] == 1) {
            v59 = *(uint32_u *)&local_48[12];
            v60 = (uint64_t)(v59 >> 4) * 144 + *(uint64_u *)local_48 + ((uint64_t)(v59 & 0xf) << 3);
            *(uint32_u *)(v60 + 16) = v58;
            *(uint32_u *)(v60 + 20) = v57 - 1;
        }
    }
    return v19;
}

void sub_140fae7c0(struct s_140fae7c0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_140fae7c0_32 *v1, *v17;
    uint8_t v2, v6, v13, v18;
    uint64_t v3, v7, v9, v11, v20, v22, v24, v25;
    void *v4, *v5, *v14, *v15, *v16, *v19, *v21, *v23;
    struct s_140fae7c0_33 *v8, *v10, *v26;
    struct s_140118360_2 *v12;
    int8_t v27, v28;
    uint128_t local_58;
    uint8_t local_48[42];

    if (a2 > 3) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = (struct s_140fae7c0_32 *)a1->f0x0_64;
        v2 = *(uint8_t *)(v1->f0x8_64 + 28);
        if (v2 > 40) {
            v3 = (uint64_t)g_14675aea4;
        } else {
            if (((uint64_t)0x3f60000ff >> ((uint64_t)v2 & 0x3f)) & 1) {
                v4 = (void *)a1->f0x10_64;
                v5 = (void *)a1->f0x18_64;
                memcpy(v5, v4, VCALL(v1, 4)(v1)); return;
            }
            v3 = 0x3f60000ff;
        }
        if (v2 == 20) {
            v4 = (void *)a1->f0x10_64;
            v5 = (void *)a1->f0x18_64;
            memcpy(v5, v4, VCALL(v1, 4)(v1)); return;
        }
        if (v2 != 11) {
            v6 = v2;
        } else {
            v7 = VCALL(v1, 4)(v1, v3);
            v1 = (struct s_140fae7c0_32 *)a1->f0x0_64;
            if (v7 == 4) {
                v4 = (void *)a1->f0x10_64;
                v5 = (void *)a1->f0x18_64;
                memcpy(v5, v4, VCALL(v1, 4)(v1)); return;
            }
            v8 = (struct s_140fae7c0_33 *)v1->f0x8_64;
            v6 = v8->f0x1c_8;
            a3 = __clobbered_r8;
        }
        if (v6 == 14) {
            v9 = VCALL(v1, 4)(v1);
            v1 = (struct s_140fae7c0_32 *)a1->f0x0_64;
            if (v9 <= 4) {
                v4 = (void *)a1->f0x10_64;
                v5 = (void *)a1->f0x18_64;
                memcpy(v5, v4, VCALL(v1, 4)(v1)); return;
            }
            v10 = (struct s_140fae7c0_33 *)v1->f0x8_64;
            v6 = v10->f0x1c_8;
            a3 = __clobbered_r8;
        }
        if (v6 == 12) {
            v11 = a1->f0x18_64;
            v12 = (struct s_140118360_2 *)sub_144e699b0(((struct s_144e699b0_0 *)(v1->f0x8_64)));
            sub_14107a070(((void *)(a1->f0x10_64)), v12, (a3 & 0xffffffffffffff00) | 1, ((void *)(v11)), 0);
        }
        break;
    case 1:
        v13 = *(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + 8) + 28);
        if (v13 == 20) {
            v14 = (void *)a1->f0x18_64;
            *(uint128_t *)v14 = v_fadd32x4(*(uint128_t *)v14, *(uint128_u *)a1->f0x10_64);
        } else if (v13 == 7) {
            v15 = (void *)a1->f0x18_64;
            *(float_u *)v15 = *(float_u *)v15 + *(float_u *)a1->f0x10_64;
        } else if (v13 == 5) {
            v16 = (void *)a1->f0x18_64;
            *(uint32_u *)v16 = *(uint32_u *)v16 + *(uint32_u *)a1->f0x10_64;
        }
        break;
    case 2:
        ((struct class_14659ef10 *)((struct class_14659ef10 *)local_48))->ctor();
        *(ptr_u *)local_48 = (void *)&g_1465a0890;
        *(uint16_u *)&local_48[40] = 0;
        v17 = (struct s_140fae7c0_32 *)a1->f0x0_64;
        v18 = *(uint8_t *)(v17->f0x8_64 + 28);
        if (v18 == 20) {
            v19 = (void *)a1->f0x18_64;
            v20 = a1->f0x8_64;
            if (v20 == 0) {
                sub_1450c1a30(local_48, ((struct s_14005d3e0_0 *)(&local_58)), v17);
            } else {
                local_58 = *(uint128_t *)v20;
            }
            *(uint128_t *)v19 = v_fmuladd32x4(*(uint128_t *)a1->f0x10_64, local_58, *(uint128_u *)v19);
        } else if (v18 == 7) {
            v21 = (void *)a1->f0x18_64;
            v22 = a1->f0x8_64;
            if (v22 == 0) {
                sub_144da75c0(local_48, &local_58, v17);
                v22 = (uint64_t)&local_58;
            }
            *(float_u *)v21 = f32_fma(*(float_u *)v22, *(float_u *)a1->f0x10_64, *(float_u *)v21);
        } else if (v18 == 5) {
            v23 = (void *)a1->f0x18_64;
            v24 = a1->f0x8_64;
            if (v24 == 0) {
                sub_144da75c0(local_48, &local_58, v17);
                v24 = (uint64_t)&local_58;
            }
            *(uint32_u *)v23 = *(uint32_u *)v23 + *(uint32_u *)v24 * *(uint32_u *)a1->f0x10_64;
        }
        break;
    case 3:
        v25 = a1->f0x0_64 + 8;
        v26 = ((struct s_140fae0d0_33 *)(*(ptr_u *)v25));
        if (v26->f0x1c_8 != 15) {
            return;
        }
        v27 = a1->f0x28_64;
        if ((v27 & 1) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(v26)), a1->f0x20_64, 0, 1);
            v27 = a1->f0x28_64;
        }
        if ((v27 & 2) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 1, 1);
            v27 = a1->f0x28_64;
        }
        if ((v27 & 4) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 2, 1);
            v27 = a1->f0x28_64;
        }
        if ((v27 & 8) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 3, 1);
            v27 = a1->f0x28_64;
        }
        if ((v27 & 0x10) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 4, 1);
            v27 = a1->f0x28_64;
        }
        if ((v27 & 0x20) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 5, 1);
            v27 = a1->f0x28_64;
        }
        if ((v27 & 0x40) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 6, 1);
            v27 = a1->f0x28_64;
        }
        if (v27 <= -1) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 7, 1);
        }
        v28 = a1->f0x30_64;
        if ((v28 & 1) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 0, 0);
            v28 = a1->f0x30_64;
        }
        if ((v28 & 2) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 1, 0);
            v28 = a1->f0x30_64;
        }
        if ((v28 & 4) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 2, 0);
            v28 = a1->f0x30_64;
        }
        if ((v28 & 8) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 3, 0);
            v28 = a1->f0x30_64;
        }
        if ((v28 & 0x10) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 4, 0);
            v28 = a1->f0x30_64;
        }
        if ((v28 & 0x20) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 5, 0);
            v28 = a1->f0x30_64;
        }
        if ((v28 & 0x40) != 0) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 6, 0);
            v28 = a1->f0x30_64;
        }
        if (v28 <= -1) {
            sub_1455c9060(((struct s_14004bc60_32 *)(*(uint64_u *)v25)), a1->f0x20_64, 7, 0); return;
        }
        break;
    default:
        __unreachable();
    }
    return;
}

int32_t sub_140faebe0(struct s_140faebe0_0 *a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v12, v14, v15, v16, v17, v18, v21, v22, v23, v25, v26;
    uint32_t v2, v4, v24;
    struct s_140faebe0_37 *v5;
    struct s_140faebe0_38 *v6;
    uint8_t v7;
    void *v8, *v9;
    struct s_140faebe0_33 *v10;
    struct s_140faebe0_34 *v11;
    bool v13;
    struct s_140faebe0_39 *v19;
    struct s_140faebe0_40 *v20;
    struct s_140faebe0_35 *v27;
    uint8_t local_8c[28];
    uint8_t local_70[24];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a7;
    if (v1 == 0) {
        return 0;
    }
    if (((a3 != NULL) & (a6 != v1)) != 0) {
        return 0;
    }
    *(uint32_u *)local_8c = 0;
    local_58 = 0;
    *(uint64_u *)local_70 = 0;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        *(ptr_u *)&local_70[16] = a1;
        *(uint64_u *)&local_8c[20] = 0;
        *(uint64_u *)&local_8c[4] = 0;
        *(uint64_u *)&local_70[8] = 0;
        *(uint32_u *)&local_8c[16] = a2;
        v3 = 0;
        v4 = v2;
        for (;;) {
            v5 = (struct s_140faebe0_37 *)sub_144fcd0b0();
            if (v5 != NULL) {
                v6 = (struct s_140faebe0_38 *)v5->f0x8_64;
                v7 = v6->f0x1c_8;
                if (v7 == 16) {
                    if ((uint32_t)v3 >= v4 - 1) goto L_b50;
                    sub_144ec6720();
                    v8 = (void *)sub_1410dc7d0(v5, a4);
                    if (a3 == NULL) {
                        v9 = NULL;
                    } else {
                        v9 = (void *)sub_1410dc7d0(v5, a3);
                    }
                    sub_144ec6670();
                    *(uint32_u *)local_8c = *(uint32_u *)(*(uint64_u *)*(uint64_u *)&local_70[16] + (uint64_t)(uint32_t)(v3 + 1) * 12 + 8);
                    v10 = (struct s_140faebe0_33 *)v5->f0x18_64;
                    if (v10 != NULL) {
                        v11 = (struct s_140faebe0_34 *)v10->f0x8_64;
                        if (v11->f0x1c_8 == 12) {
                            v12 = ((uint64_t)(sub_144e699b0(((struct s_144e699b0_0 *)(v11)))));
                            a4 = (void *)VCALL(v8, 7)(v8, local_8c);
                            v13 = v9 == NULL;
                            if (!v13) {
                                a3 = (void *)VCALL(v9, 7)(v9, local_8c);
                            }
                            sub_144ec6720();
                            VCALL(v8, 0)(v8, 1);
                            if (!v13) {
                                VCALL(v9, 0)(v9, 1);
                            }
                            sub_144ec6670();
                            *(ptr_u *)&local_70[8] = v5;
                            v3 = (uint32_t)v3 + 2;
                            goto L_b41;
                        }
                    }
                    if (*(uint64_u *)&local_8c[20] != 0) goto L_b52;
                    if (*(uint32_u *)&local_8c[16] == 0) {
                        if (v9 == NULL) {
                            v14 = 0;
                        } else {
                            v14 = VCALL(v9, 7)(v9, local_8c);
                        }
                        if (v8 == NULL) {
                            sub_144ec6720();
                            v15 = 0;
                            goto L_b69;
                        }
                        v15 = VCALL(v8, 7)(v8, local_8c);
                        sub_144ec6720();
                    } else {
                        sub_144ec6720();
                        if (v8 == NULL) {
                            v10 = NULL;
                            v14 = 0;
                            v15 = 0;
                            goto L_b69;
                        }
                        v10 = NULL;
                        v14 = 0;
                        v15 = 0;
                    }
                    VCALL(v8, 0)(v8, 1);
                    goto L_b69;
                }
                if (v7 == 13) {
                    if ((uint32_t)v3 >= v4 - 1) goto L_b50;
                    local_50 = 0;
                    sub_140293fd0(v5, a4, &local_58, &local_50);
                    v16 = local_50;
                    v17 = *(int32_u *)(*(uint64_u *)*(uint64_u *)&local_70[16] + (uint64_t)(uint32_t)(v3 + 1) * 12 + 4);
                    v18 = v16 - 1;
                    *(uint64_u *)&local_8c[4] = v16 == 0 ? 0xffffffff : (v18 < v17 ? v18 : v17);
                    if (a3 != NULL) {
                        local_48 = 0;
                        sub_140293fd0(v5, a3, local_70, &local_48);
                        if (*(uint64_u *)&local_8c[4] >= local_48) {
                            *(uint64_u *)local_70 = 0;
                        }
                    }
                    v19 = (struct s_140faebe0_39 *)v5->f0x10_64;
                    if (v19 == NULL) {
                        v12 = 0;
                        *(ptr_u *)&local_8c[20] = v5;
                        v3 = (uint32_t)v3 + 2;
                    } else {
                        v20 = (struct s_140faebe0_40 *)v19->f0x8_64;
                        if (v20->f0x1c_8 != 12) {
                            v12 = 0;
                        } else {
                            v12 = ((uint64_t)(sub_144e699b0(((struct s_144e699b0_0 *)(v20)))));
                            v21 = local_50;
                            if (*(uint64_u *)&local_8c[4] < v21) {
                                a4 = (void *)sub_1451612c0(((struct s_140293fd0_32 *)(v5->f0x8_64)), ((void *)(local_58)), *(uint64_u *)&local_8c[4]);
                                v22 = *(uint64_u *)local_70;
                                a3 = v22 != 0 ? NULL : a3;
                                if (v22 != 0 && *(uint64_u *)&local_8c[4] < v21) {
                                    a3 = (void *)sub_1451612c0(((struct s_140293fd0_32 *)(v5->f0x8_64)), ((void *)(v22)), *(uint64_u *)&local_8c[4]);
                                }
                            } else {
                                a4 = NULL;
                                a3 = *(uint64_u *)local_70 != 0 ? NULL : a3;
                            }
                            local_58 = 0;
                            *(uint64_u *)local_70 = 0;
                            v5 = NULL;
                        }
                        *(ptr_u *)&local_8c[20] = v5;
                        v3 = (uint32_t)v3 + 2;
                    }
                } else {
                    if (v7 != 12) goto L_b50;
                    v12 = ((uint64_t)(sub_144e699b0(((struct s_144e699b0_0 *)(v6)))));
                    v23 = v6->f0x10_64;
                    v3 = (uint32_t)v3 + 1;
                    a4 = ((char *)(a4)) + v23;
                    a3 = (void *)(a3 != NULL ? v23 + (uint64_t)a3 : (uint64_t)a3);
                }
            L_b41:
                if (v12 != 0) goto continue_140faef3c;
            }
        L_b50:
            if ((*(uint64_u *)&local_8c[20] | *(uint64_u *)&local_70[8]) == 0) {
                return 0;
            }
            if (*(uint64_u *)&local_8c[20] != 0) goto L_b52;
            if (*(uint64_u *)&local_70[8] == 0) {
                return 0;
            }
            if (*(uint32_u *)&local_8c[16] == 0) {
                v9 = NULL;
                v10 = ((struct class_14659e700 *)(*(ptr_u *)(*(uint64_u *)&local_70[8] + 24)));
                v14 = 0;
                sub_144ec6720();
                v15 = 0;
                goto L_b69;
            }
            sub_144ec6720();
            v10 = NULL;
            v14 = 0;
            v15 = 0;
            sub_144ec6670();
            break;
        continue_140faef3c:
            a2 = *(uint32_u *)&local_8c[16];
            v24 = *(uint32_u *)(*(uint64_u *)&local_70[16] + 8);
            if ((uint32_t)v3 >= v24) goto L_b3;
            v4 = v24;
        }
    L_b58:
        if (v10 != NULL) goto L_b9;
        return 0;
    L_b52:
        if (*(uint32_u *)&local_8c[16] != 0) {
            return 0;
        }
        v10 = ((struct class_14659e700 *)(*(ptr_u *)(*(uint64_u *)&local_8c[20] + 16)));
        if (*(uint64_u *)&local_8c[4] != 0xffffffff) {
            v25 = *(uint64_u *)local_70;
            if (v25 == 0) {
                v14 = 0;
            } else {
                v14 = ((uint64_t)(sub_1451612c0(((struct s_140293fd0_32 *)(*(uint64_u *)(*(uint64_u *)&local_8c[20] + 8))), ((void *)(v25)), *(uint64_u *)&local_8c[4])));
            }
            v26 = local_58;
            if (v26 != 0) {
                v15 = ((uint64_t)(sub_1451612c0(((struct s_140293fd0_32 *)(*(uint64_u *)(*(uint64_u *)&local_8c[20] + 8))), ((void *)(v26)), *(uint64_u *)&local_8c[4])));
                goto L_b58;
            }
        } else {
            v14 = 0;
        }
        v15 = 0;
        goto L_b58;
    L_b69:
        if (v9 == NULL) {
            sub_144ec6670();
            goto L_b58;
        }
        VCALL(v9, 0)(v9, 1);
        sub_144ec6670();
        goto L_b58;
    }
L_b3:
    if ((uint32_t)a2 == 0) {
        return 0;
    }
    v10 = (struct s_140faebe0_33 *)sub_144fcd0b0();
    if (v10 == NULL) {
        return 0;
    }
    if (a3 == NULL) {
        v14 = 0;
    } else {
        v14 = (uint64_t)a3 + *(uint64_u *)(v10->f0x8_64 + 16);
    }
    if (a4 == NULL) {
        v15 = 0;
        a4 = NULL;
    } else {
        v15 = *(uint64_u *)(v10->f0x8_64 + 16) + (uint64_t)a4;
    }
L_b9:
    v27 = (struct s_140faebe0_35 *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    v27->f0x0_64 = (uint64_t)v10;
    v27->f0x8_64 = v14;
    v27->f0x10_64 = 0;
    v27->f0x18_64 = v15;
    v27->f0x20_64 = (uint64_t)a4;
    *(uint128_u *)(((char *)((void *)v27)) + 40) = 0;
    return (v15 & 0xffffffffffffff00) | 1;
}

struct s_140faf130_0 *sub_140faf130(struct s_140faf130_0 *a1)
{
    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0xbc23d70a41f00000;
    *(uint64_u *)(((char *)((void *)a1)) + 16) = 0xbc23d70abc23d70a;
    a1->f0x18_32 = 0xbc23d70a;
    a1->f0x2c_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 28) = 0;
    a1->f0x0_32 = 0xe4df46d5;
    return a1;
}

void class_146559480::vf3()
{
    struct class_146559480 *v1;

    v1 = (struct class_146559480 *)sub_144f97130(208);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559480_vtbl *)((void *)&g_146559480));
        memcpy(((char *)((void *)v1)) + 8, ((char *)((void *)this)) + 8, 152);
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0xc4_32 = this->f0xc4_32;
        *(v256_u *)(((char *)((void *)v1)) + 164) = *(v256_u *)(((char *)((void *)this)) + 164);
    }
    return;
}

uint64_t sub_140faf220(uint32_t a1)
{
    struct s_140faf220_32 *v1;
    struct s_140faf220_33 *v2;
    uint64_t v3;

    v1 = ((struct s_1400f2190_33 *)(*(ptr_u *)&g_14abcd240));
    v2 = (struct s_140faf220_33 *)sub_144e95f70(v1->f0x48_32, ((void *)(v1->f0x50_64)), a1);
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        if (v3 != 0 && v3 == *(uint64_u *)&g_146c50f58) {
            return ((uint64_t)(sub_140264850(((struct s_14005bce0_43 *)(v2)))));
        }
    }
    return 0;
}

struct s_140faf270_0 *sub_140faf270(struct s_140faf270_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_1461796e0;
    *(uint64_u *)a1 = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 8) = 0;
    a1->f0x10_64 = 0xbf800000bf800000;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_8 = 1;
    *(uint128_u *)(((char *)((void *)a1)) + 72) = 0;
    a1->f0x58_8 = 1;
    *(v256_u *)(((char *)((void *)a1)) + 92) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 116) = v256(0, 0, 0, 0);
    a1->f0x94_32 = 0xc1200000;
    a1->f0x98_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 156) = v1;
    *(uint64_u *)(((char *)((void *)a1)) + 188) = 0x3cf5c28f00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 196) = 0x3f80000000000000;
    a1->f0xcc_64 = 0x3f8000003f800000;
    a1->f0xd4_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xd8_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)a1)) + 224) = 0;
    return a1;
}

struct s_140faf370_0 *sub_140faf370(struct s_140faf370_0 *a1, struct s_140faf370_1 *a2)
{
    v256_t v1, v2, v3, v13, v14, v15;
    uint32_t v4, v9, v11, v16;
    void *v5, *v10, *v12, *v17;
    uint64_t v6, v7, v8;

    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if ((void *)a2 == a1) {
        a1->f0x28_8 = a2->f0x28_8;
        a1->f0x40_8 = a2->f0x40_8;
        v1 = *(v256_u *)(((char *)((void *)a2)) + 120);
        v2 = *(v256_u *)(((char *)((void *)a2)) + 152);
        v3 = *(v256_u *)(((char *)((void *)a2)) + 184);
        *(v256_u *)(((char *)((void *)a1)) + 88) = *(v256_u *)(((char *)((void *)a2)) + 88);
        *(v256_u *)(((char *)((void *)a1)) + 120) = v1;
        *(v256_u *)(((char *)((void *)a1)) + 152) = v2;
        *(v256_u *)(((char *)((void *)a1)) + 184) = v3;
        a1->f0xd8_32 = a2->f0xd8_32;
    } else {
        a1->f0x1c_32 = 0;
        v4 = a2->f0x1c_32;
        if (v4 != 0) {
            v5 = (void *)a2->f0x20_64;
            v6 = (uint64_t)v4 << 4;
            if (a1->f0x18_32 < v4) {
                v7 = a1->f0x20_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                a1->f0x20_64 = 0;
                a1->f0x18_32 = 0;
                v8 = sub_144d9c140(16, v6);
                a1->f0x20_64 = v8;
                if (v8 == 0) {
                    __trap("bp");
                }
                a1->f0x18_32 = v4;
            }
            memcpy(((void *)(a1->f0x20_64)), v5, v6);
            a1->f0x1c_32 = v4;
        }
        a1->f0x28_8 = a2->f0x28_8;
        a1->f0x34_32 = 0;
        v9 = a2->f0x34_32;
        if (v9 != 0) {
            v10 = (void *)a2->f0x38_64;
            sub_145daffd0(((struct s_140057970_32 *)(((char *)((void *)a1)) + 48)), v9);
            memcpy(((void *)(a1->f0x38_64)), v10, (uint64_t)v9 << 4);
            a1->f0x34_32 = v9;
        }
        a1->f0x40_8 = a2->f0x40_8;
        a1->f0x4c_32 = 0;
        v11 = a2->f0x4c_32;
        if (v11 != 0) {
            v12 = (void *)a2->f0x50_64;
            sub_145daffd0(((struct s_140057970_32 *)(((char *)((void *)a1)) + 72)), v11);
            memcpy(((void *)(a1->f0x50_64)), v12, (uint64_t)v11 << 4);
            a1->f0x4c_32 = v11;
        }
        v13 = *(v256_u *)(((char *)((void *)a2)) + 88);
        v14 = *(v256_u *)(((char *)((void *)a2)) + 120);
        v15 = *(v256_u *)(((char *)((void *)a2)) + 152);
        *(v256_u *)(((char *)((void *)a1)) + 184) = *(v256_u *)(((char *)((void *)a2)) + 184);
        *(v256_u *)(((char *)((void *)a1)) + 152) = v15;
        *(v256_u *)(((char *)((void *)a1)) + 120) = v14;
        *(v256_u *)(((char *)((void *)a1)) + 88) = v13;
        a1->f0xd8_32 = a2->f0xd8_32;
        a1->f0xe4_32 = 0;
        v16 = a2->f0xe4_32;
        if (v16 != 0) {
            v17 = (void *)a2->f0xe8_64;
            sub_1418d8b20(((struct s_1409cd730_32 *)(((char *)((void *)a1)) + 224)), v16);
            memcpy(((void *)(a1->f0xe8_64)), v17, (uint64_t)v16 << 2);
            a1->f0xe4_32 = v16;
        }
    }
    return a1;
}

void sub_140faf5a0(int32_t a1, struct s_140faf5a0_1 *a2, struct s_140faf5a0_2 *a3)
{
    uint64_t v1, v4;
    void *v2, *v3;

    if (a1 < 369679630) {
        if (a1 != -289356550) {
            if (a1 != -270747286) {
                return;
            }
            if (0.0f >= a2->f0x2c_f32) {
                a2->f0x2c_32 = *(uint32_u *)(((char *)(sub_140faf6e0(a3->f0x0_32))) + 16);
            }
            if (!(0.0f >= a3->f0x2c_f32)) {
                return;
            }
            v1 = ((uint64_t)(sub_140faf6e0(a3->f0x0_32)));
            v2 = ((char *)((void *)a3)) + 44;
        } else {
            if (0.0f >= a2->f0x24_f32) {
                a2->f0x24_32 = *(uint32_u *)(sub_143d3bfb0(a3->f0x0_32) + 16);
            }
            if (!(0.0f >= a3->f0x24_f32)) {
                return;
            }
            v1 = sub_143d3bfb0(a3->f0x0_32);
            v2 = ((char *)((void *)a3)) + 36;
        }
        v3 = (void *)(v1 + 16);
    } else {
        if (a1 != 369679630) {
            if (a1 != 2095467829) {
                return;
            }
            if (0.0f >= a2->f0x28_f32) {
                a2->f0x28_32 = *(uint32_u *)(sub_143d3bfb0(a3->f0x0_32) + 20);
            }
            if (!(0.0f >= a3->f0x28_f32)) {
                return;
            }
            v4 = sub_143d3bfb0(a3->f0x0_32);
            v2 = ((char *)((void *)a3)) + 40;
        } else {
            if (0.0f >= a2->f0x30_f32) {
                a2->f0x30_32 = *(uint32_u *)(((char *)(sub_140faf6e0(a3->f0x0_32))) + 20);
            }
            if (!(0.0f >= a3->f0x30_f32)) {
                return;
            }
            v4 = ((uint64_t)(sub_140faf6e0(a3->f0x0_32)));
            v2 = ((char *)((void *)a3)) + 48;
        }
        v3 = (void *)(v4 + 20);
    }
    *(uint32_u *)v2 = *(uint32_u *)v3;
    return;
}

void *sub_140faf6e0(uint32_t a1)
{
    return (void *)(sub_140faf700(a1) + 32);
}
