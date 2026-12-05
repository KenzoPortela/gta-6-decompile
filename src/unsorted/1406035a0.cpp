#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406035a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003c30.h"
#include "unsorted/1400042c0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bc20.h"
#include "unsorted/140114460.h"
#include "unsorted/140129c60.h"
#include "unsorted/14012d480.h"
#include "unsorted/1404e0560.h"
#include "unsorted/1406033b0.h"
#include "unsorted/1424e5cb0.h"
#include "unsorted/144dd1230.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f1bb50.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fc0620.h"
#include "unsorted/144fe37f0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1452efd70.h"
#include "unsorted/145335320.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145a2faf0.h"

uint64_t sub_1406035a0(struct s_1406035a0_0 *a1, struct s_140603670_2 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    uint64_t v2, v5, v8;
    struct s_1406035a0_32 *v3;
    int32_t v4;
    void *v6, *v7;

    if ((uint32_t)a3 != 0) {
        return sub_140603670(a1->f0x8_64, (uint32_t)a3, a2, a4);
    }
    v1 = a1->f0xf4c_32;
    if (v1 != 11) {
        a3 = v1;
        return sub_140603670(a1->f0x8_64, (uint32_t)a3, a2, a4);
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        return 0;
    }
    if (*(uint8_t *)(v2 + 48) != 2) {
        return 0;
    }
    v3 = (struct s_1406035a0_32 *)sub_144f1bf10(*(uint32_u *)(v2 + 156));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x24_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = 0;
    do {
        v6 = (void *)v3->f0x30_64;
        if (v6 == NULL) goto continue_b11;
        v7 = ((char *)(v6)) + v5;
        if ((*(uint32_u *)(((char *)(v7)) + 96) & 0xfffffffe) == 4) goto continue_b11;
        v8 = sub_140603670(a1->f0x8_64, *(uint32_u *)(((char *)(v7)) + 64), a2, a4);
        if ((uint8_t)v8 != 0) {
            return (v8 & 0xffffffffffffff00) | 1;
        }
    continue_b11:
        v5 = v5 + 192;
    } while ((uint64_t)(((int64_t)v4 << 6) + ((int64_t)v4 << 7)) != v5);
    return 0;
}

uint64_t sub_140603670(uint64_t a1, uint32_t a2, struct s_140603670_2 *a3, uint8_t a4)
{
    uint64_t rax;
    void *v1;
    uint64_t v2, v4;
    struct s_140603670_32 *v3;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (a4 == 0) {
        v3 = ((struct s_140603670_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
        if (v3 != NULL && (v3->f0x417_8 & 2) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_1452efd70(*(uint32_u *)(((char *)(v1)) + 156)) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if (a3 == NULL) {
            if (a2 > 20) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = (uint32_t)0x1000a0 >> ((uint8_t)a2 & 0x1f);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        rax = sub_140603720(a3->f0x9c_32, ((struct s_1400016d0_33 *)(v1)), (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(((a3->f0xe8_32 >> 18) & 0xf) - 1 < 5));
        if ((uint8_t)rax != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    if (a2 == 20) {
        v4 = sub_140603c90(a3, ((struct s_1400016d0_33 *)(v1)));
        v2 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 ^ 1);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (rax & 0xffffffffffffff00) | (uint8_t)((a2 & 0xfffffffd) == 5);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_140603720(uint32_t a1, struct s_140603720_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_140603720_32 *v2;
    struct s_140603720_33 *v3;

    v1 = a3;
    if ((uint8_t)sub_144e238f0(a1) == 0) {
        v2 = (struct s_140603720_32 *)sub_144dd7540(a1);
        if (v2 == NULL || v2->f0x8a8_64 != (uint64_t)a2) {
            v3 = (struct s_140603720_33 *)sub_144fc0920(a2->f0x9c_32);
            if (v3 != NULL) {
                v1 = (v1 & 0xffffffffffffff00) | (uint8_t)((v3->f0xe0_8 & 8) == 0);
            }
        } else {
            v1 = (v1 & 0xffffffffffffff00) | 1;
        }
    } else {
        v1 = 0;
    }
    return v1;
}

uint64_t sub_140603780(struct s_140603780_0 *a1, struct s_140603780_1 *a2, float a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v4, v33, v34, v36, v37, v39, v40, v44, v45, v47;
    uint32_t v3, v5, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v28, v49;
    struct s_140603780_33 *v6;
    struct s_140603780_34 *v7;
    struct s_140603780_35 *v8;
    void *v14, *v18, *v24;
    uint128_t v15, v19, v32, v38, v42, v46;
    struct s_140603780_37 *v25;
    uint8_t v26, v27, v29, v48;
    uint64_t v30, v43;
    bool v31, v35;
    int32_t v41;

    v1 = as_f32(a5);
    v2 = as_f32(a6);
    v3 = a7;
    v4 = as_f32(a8);
    v5 = a2->f0x9c_32;
    v6 = (struct s_140603780_33 *)sub_1450572a0(v5);
    v7 = (struct s_140603780_34 *)sub_144fe37f0(v5);
    v8 = (struct s_140603780_35 *)sub_144dd1230(v5);
    v9 = v7->f0x30_32;
    if (v9 == 0) {
        return (uint64_t)v8;
    }
    v10 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (void *)v7->f0x38_64;
    v15 = (uint8_t)v13 & 0x7f;
    v16 = v13 >> 7;
    for (;;) {
        v17 = v16 & (v9 - 1);
        v18 = ((char *)(v14)) + (uint64_t)v17 * 144;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = (uint16_t)v20;
            do {
                v22 = ctz32(v21);
                if (*(uint32_u *)(((char *)(v18)) + ((uint64_t)v22 << 3) + 16) != v10) goto continue_1406038a5;
                v23 = (v17 << 4) | v22;
                if (v23 == -1) {
                    return (uint64_t)v8;
                }
                v24 = ((char *)(v14)) + (uint64_t)(v23 >> 4) * 144;
                v25 = ((struct s_140603780_37 *)(*(ptr_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v24)) + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3))));
                if (v25 == NULL) {
                    return (uint64_t)v8;
                }
                if (v6 == NULL) {
                    v26 = 1;
                    v27 = 0;
                } else {
                    v28 = v6->f0x10_32;
                    v26 = ((uint8_t)v28 & 0xc) == 0;
                    v27 = (v28 & 8) >> 3;
                }
                if (v8 == NULL) {
                    v29 = 0;
                } else {
                    v29 = v8->f0x10_8;
                }
                v30 = VCALL(a2, 144)(a2, 1, v10, v24);
                v31 = !(0.05f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1));
                if (v31) {
                    v32 = v25->f0xe0_32;
                    if ((uint8_t)v30 != 0) goto L_b17;
                } else {
                    v32 = v25->f0xe4_32;
                    if ((uint8_t)v30 != 0) goto L_b17;
                    v33 = v25->f0x104_f32;
                    if (v33 > 0.0f) {
                        v32 = (uint128_t)as_u32(v33);
                        goto L_b17;
                    }
                }
                v34 = v25->f0x100_f32;
                if (v34 > 0.0f) {
                    v32 = (uint128_t)as_u32(v34);
                }
            L_b17:
                if ((v29 & 1) != 0) {
                    v32 = insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), v25->f0xf0_f32)), 0, 32);
                }
                if (a1->f0x94_8 != 0) {
                    v32 = insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), 0.7f)), 0, 32);
                }
                if (a1->f0x10c_8 != 0) {
                    v32 = insert128(v32, as_u32(f32_max_x86(as_f32((uint32_t)v32), 0.25f)), 0, 32);
                }
                v35 = (uint8_t)v30 == 0;
                if (v35) {
                    v36 = v25->f0x118_f32;
                    if (!(v36 >= 0.0f)) {
                        v36 = v25->f0x110_f32;
                    }
                    if ((v26 & (v36 >= a3)) == 1) {
                        v37 = v25->f0x108_f32;
                        if (v37 > 0.0f) {
                            v32 = (uint128_t)as_u32(v37);
                        }
                    }
                } else if (((v26 ^ 1) | !(as_f32((uint32_t)a4) > 0.0f)) == 0) {
                    v32 = insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), v25->f0xe8_f32)), 0, 32);
                }
                if (v31) {
                    v38 = v25->f0xd8_32;
                    if ((uint8_t)v30 != 0) goto L_b27;
                } else {
                    v38 = v25->f0xdc_32;
                    if (!v35) goto L_b27;
                    v39 = v25->f0xfc_f32;
                    if (v39 > 0.0f) {
                        v38 = (uint128_t)as_u32(v39);
                        goto L_b27;
                    }
                }
                v40 = v25->f0xf8_f32;
                if (v40 > 0.0f) {
                    v38 = (uint128_t)as_u32(v40);
                }
            L_b27:
                if (v27 != 0) {
                    v38 = v25->f0xec_32;
                    v32 = v25->f0xf4_32;
                }
                if (a1->f0x8c_8 == 0) {
                    v38 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < a1->f0x88_f32), v38, insert128(v38, as_u32(f32_max_x86(as_f32((uint32_t)v38), 0.5f)), 0, 32));
                }
                v41 = *(uint32_u *)&g_1492e32b8;
                v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v4), (uint128_t)as_u32(v4 * as_f32((uint32_t)v38)), v38);
                if (v41 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_1492e32b8);
                    if (*(uint32_u *)&g_1492e32b8 != -1) {
                        v43 = __clobbered_rax;
                    } else {
                        ((struct class_146559500 *)((struct class_146559500 *)&g_1492e3158))->ctor();
                        atexit(sub_1424e5cb0);
                        v43 = sub_1455db934(&g_1492e32b8);
                    }
                } else {
                    v43 = (uint32_t)v41;
                }
                v44 = as_f32((uint32_t)a4) - a3;
                v45 = as_f32((uint32_t)v32) * as_f32(as_u32(v2) ^ 0x80000000);
                v46 = v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v44 < v45), 0, 32), insert128(v32, as_u32(v45), 0, 32), insert128(v42, as_u32(f32_min_x86(as_f32((uint32_t)v42) * v2, v44)), 0, 32));
                v47 = a3 + as_f32((uint32_t)v46);
                if (a1->f0x110_f32 >= v47 && a1->f0x10c_8 == 1) {
                    a1->f0x10c_8 = 0;
                    a1->f0x110_32 = 0x3f800000;
                }
                v48 = a1->f0x11c_8;
                a1->f0x30_f32 = v1;
                if (v48 != 1) {
                    a1->f0x34_f32 = v47 * a1->f0x70_f32;
                    return (v43 & 0xffffffffffffff00) | v48;
                }
                v8 = (struct s_140603780_35 *)sub_145335320(a1, v46, a4, v2, v3);
                return (uint64_t)v8;
            continue_1406038a5:
                v49 = (v21 - 1) & v21;
                v21 = v49;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
        v16 = v17 + 1;
    }
    return (uint64_t)v8;
}

int32_t sub_140603c90(void *a1, struct s_140603c90_1 *a2)
{
    struct s_140603c90_32 *v1;
    void *v2;
    uint32_t v3, v5;
    uint64_t v4;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[16];
    uint8_t local_30[16];

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_40)), a1);
    v1 = (struct s_140603c90_32 *)sub_145042180(((struct s_140d885d0_0 *)(local_40)));
    if (v1 != NULL) {
        v2 = (void *)sub_144f92f40(v1->f0xc_32, ((void *)(v1->f0x10_64)), v1->f0x1c_32);
        if (v2 != NULL) {
            v3 = (uint32_t)sub_1406033b0(a2, v2);
            sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
            return v3;
        }
    }
    v4 = sub_140114460(a2->f0x9c_32);
    if (v4 == 0) {
        v3 = (uint32_t)sub_1406033b0(a2, a1);
        sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
        return v3;
    }
    sub_144f92f10(((struct s_140d885d0_0 *)(local_30)), ((void *)(v4)));
    sub_144f93030(((struct s_140d885d0_0 *)(local_40)), &local_48);
    sub_144f93030(((struct s_140d885d0_0 *)(local_30)), &local_44);
    v5 = local_44;
    if (v5 == 0x1ffff || v5 != local_48) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_1406033b0(a2, ((void *)(v4)));
    }
    sub_1450422a0(((struct s_140d885d0_0 *)(local_30)));
    sub_1450422a0(((struct s_140d885d0_0 *)(local_40)));
    return v3;
}
