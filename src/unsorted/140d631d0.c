#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d631d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140088c70.h"
#include "unsorted/140438fa0.h"
#include "unsorted/14044d3a0.h"
#include "unsorted/1406893f0.h"
#include "unsorted/14074f330.h"
#include "unsorted/140b5fcf0.h"
#include "unsorted/140d63670.h"
#include "unsorted/141d628a0.h"
#include "unsorted/14347ec40.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144eda820.h"
#include "unsorted/14504eed0.h"
#include "unsorted/1450b4630.h"
#include "unsorted/1455db8cc.h"

void *sub_140d631d0(struct s_140d631d0_0 *a1, struct s_140d631d0_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v11;
    struct s_140689410_0 *v2;
    struct s_140d631d0_35 *v3;
    uint64_t v4, v6, v10, v13, v15, v17, v21;
    uint8_t v7, v12, v14, v19, v23;
    struct s_14044d3a0_0 *v8;
    struct s_140d631d0_34 *v9;
    struct s_140d631d0_36 *v16, *v18, *v22;
    bool v20, v24;

    v1 = *(uint32_u *)(a1->f0x110_64 + 156);
    v2 = (struct s_140689410_0 *)sub_144eda820(v1);
    if ((uint8_t)sub_1450b4630(v1) != 0) {
        if (*(int32_u *)&g_1478afad0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_1478afad0);
            if (*(uint32_u *)&g_1478afad0 == -1) {
                *(uint64_u *)&g_1478afac8 = sub_141d628a0(0xe4df46d5);
                sub_1455db934(&g_1478afad0);
            }
        }
        v3 = *(ptr_u *)&g_1478afac8;
    } else {
        if (a3 == 5 && a1->f0x132_8 != 0) {
            if ((uint8_t)sub_14074f330(a1, 0) == 0) {
                if ((uint8_t)sub_14347ec40(a1->f0x110_64) != 0) {
                    if (*(int32_u *)&g_1478afae0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1478afae0);
                        if (*(uint32_u *)&g_1478afae0 == -1) {
                            *(uint64_u *)&g_1478afad8 = sub_141d628a0(0x5861b9c7);
                            sub_1455db934(&g_1478afae0);
                        }
                    }
                    v3 = *(ptr_u *)&g_1478afad8;
                    if (v3 == NULL) {
                        v3 = *(ptr_u *)&g_14a02e290;
                    }
                    return (void *)v3;
                }
            }
        }
        if (v2 != NULL) {
            v4 = sub_140689410(v2);
            if (a3 <= 3 && (uint8_t)v4 != 0) {
                v5 = *(uint32_u *)&g_146cacc80;
                if (v5 == 1) {
                    if (*(int32_u *)&g_1478afaf0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1478afaf0);
                        if (*(uint32_u *)&g_1478afaf0 == -1) {
                            *(uint64_u *)&g_1478afae8 = sub_141d628a0(0xbcef90a3);
                            sub_1455db934(&g_1478afaf0);
                        }
                    }
                    v3 = *(ptr_u *)&g_1478afae8;
                    if (v3 == NULL) {
                        v3 = *(ptr_u *)&g_14a02e290;
                    }
                    return (void *)v3;
                }
                if (v5 == 0) {
                    v3 = NULL;
                    if (v3 == NULL) {
                        v3 = *(ptr_u *)&g_14a02e290;
                    }
                    return (void *)v3;
                }
                if (*(int32_u *)&g_1478afb00 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_1478afb00);
                    if (*(uint32_u *)&g_1478afb00 == -1) {
                        *(uint64_u *)&g_1478afaf8 = sub_141d628a0(0xc38352ce);
                        sub_1455db934(&g_1478afb00);
                    }
                }
                v3 = *(ptr_u *)&g_1478afaf8;
                if (v3 == NULL) {
                    v3 = *(ptr_u *)&g_14a02e290;
                }
                return (void *)v3;
            }
        }
        if (a2 == NULL) {
            v3 = NULL;
        } else {
            v6 = sub_144e6ea40(*(uint32_u *)(a1->f0x110_64 + 156));
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = (struct s_14044d3a0_0 *)sub_144e6e9f0(v6);
                if ((uint8_t)sub_14044d3a0(v8, 0x50a7be76) != 0) {
                    v7 = 1;
                } else {
                    v7 = (uint8_t)sub_14044d3a0(v8, 0x85f13c30);
                }
            }
            v9 = (struct s_140d631d0_34 *)sub_14504fd40(a1->f0x110_64);
            if (v9 == NULL) {
                v10 = 0;
            } else {
                v10 = sub_140d63670(v9->f0x78_64);
            }
            v11 = a2->f0x4_32;
            if (v11 == 0) {
                v3 = NULL;
            } else {
                v12 = a1->f0x132_8;
                v13 = (uint64_t)v11 << 3;
                v14 = (a3 == 0) & v12;
                if (((v7 | (uint8_t)v10) & (a3 < 4)) == 0) {
                    v15 = 0;
                    for (;;) {
                        v3 = *(ptr_u *)((void *)a2 + v15 + 8);
                        if (v3 == NULL) goto continue_140d63389;
                        v16 = (struct s_140d631d0_36 *)v3->f0x18_64;
                        if (((v16->f0x4_f32 >= 0.2f) & (v12 ^ 1)) != 0 || (uint8_t)(v16->f0x0_8 > a3 ? (uint32_t)v14 : (uint32_t)(*(uint8_t *)((void *)v16 + (uint64_t)(v3->f0x14_32 - 1) * 12) >= a3)) == 0) goto continue_140d63389;
                        if (v3 == NULL) {
                            v3 = *(ptr_u *)&g_14a02e290;
                        }
                        return (void *)v3;
                    continue_140d63389:
                        v15 = v15 + 8;
                        if (v13 == v15) {
                            v3 = NULL;
                            if (v3 == NULL) {
                                v3 = *(ptr_u *)&g_14a02e290;
                            }
                            return (void *)v3;
                        }
                    }
                }
                if ((v12 & 1) != 0) {
                    v17 = 0;
                    for (;;) {
                        v3 = *(ptr_u *)((void *)a2 + v17 + 8);
                        if (v3 == NULL) goto continue_140d63501;
                        v18 = (struct s_140d631d0_36 *)v3->f0x18_64;
                        v19 = *(uint8_t *)((void *)v18 + (uint64_t)(v3->f0x14_32 - 1) * 12);
                        v20 = v18->f0x0_8 > a3;
                        if (!v20 && v19 > 3) break;
                        if ((uint8_t)(v20 ? (uint32_t)v14 : (uint32_t)(v19 >= a3)) == 0) goto continue_140d63501;
                        if (v3 == NULL) {
                            v3 = *(ptr_u *)&g_14a02e290;
                        }
                        return (void *)v3;
                    continue_140d63501:
                        v17 = v17 + 8;
                        if (v13 == v17) {
                            v3 = NULL;
                            if (v3 == NULL) {
                                v3 = *(ptr_u *)&g_14a02e290;
                            }
                            return (void *)v3;
                        }
                    }
                } else {
                    v21 = 0;
                    for (;;) {
                        v3 = *(ptr_u *)((void *)a2 + v21 + 8);
                        if (v3 == NULL) goto continue_140d6332a;
                        v22 = (struct s_140d631d0_36 *)v3->f0x18_64;
                        v23 = *(uint8_t *)((void *)v22 + (uint64_t)(v3->f0x14_32 - 1) * 12);
                        v24 = v22->f0x0_8 > a3;
                        if (!v24 && v23 > 3) break;
                        if (v22->f0x4_f32 >= 0.2f || v24 || v23 < a3) goto continue_140d6332a;
                        if (v3 == NULL) {
                            v3 = *(ptr_u *)&g_14a02e290;
                        }
                        return (void *)v3;
                    continue_140d6332a:
                        v21 = v21 + 8;
                        if (v13 == v21) {
                            v3 = NULL;
                            if (v3 == NULL) {
                                v3 = *(ptr_u *)&g_14a02e290;
                            }
                            return (void *)v3;
                        }
                    }
                }
                if (*(int32_u *)&g_1478afb10 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_1478afb10);
                    if (*(uint32_u *)&g_1478afb10 == -1) {
                        *(uint64_u *)&g_1478afb08 = sub_141d628a0(0xbcef90a3);
                        sub_1455db934(&g_1478afb10);
                    }
                }
                v3 = *(ptr_u *)&g_1478afb08;
            }
        }
    }
    if (v3 == NULL) {
        v3 = *(ptr_u *)&g_14a02e290;
    }
    return (void *)v3;
}
