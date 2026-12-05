#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1411519c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14002fb50.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400f9e50.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/140264ac0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/14038e180.h"
#include "unsorted/140828960.h"
#include "unsorted/14082a380.h"
#include "unsorted/1409d5020.h"
#include "unsorted/140e1ff90.h"
#include "unsorted/1411c99f0.h"
#include "unsorted/141536bc0.h"
#include "unsorted/141e07720.h"
#include "unsorted/142001880.h"
#include "unsorted/142037330.h"
#include "unsorted/14317e430.h"
#include "unsorted/1431ac350.h"
#include "unsorted/143602ee0.h"
#include "unsorted/143603170.h"
#include "unsorted/143c8b9d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144e37130.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144e7ca20.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/145145d00.h"
#include "unsorted/14573e360.h"

void class_146478860::vf6()
{
    sub_141151e70(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_148ef96e8);
    sub_141151a20(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 432))), *(uint32_u *)(*(uint64_u *)(this->f0x10_64 + 16) + 156), this, *(uint32_u *)&g_148ef9718);
    sub_141151f80(this); return;
}

void sub_141151a20(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    sub_141151a60(((struct s_1408298d0_0 *)(((char *)(a1)) + ((uint32_t)sub_144e7ca20(a2) << 4))), ((uint64_t)(a3)), a4); return;
}

void sub_141151a60(struct s_141151a60_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v14, v15, v19, v22, v23;
    struct s_141151a60_32 *v2, *v4, *v16;
    uint64_t v3, v7, v12, v13, v18, v20, v25;
    void *v8, *v11, *v21, *v24;
    struct s_141151a60_33 *v17;
    uint8_t local_48[24];

    v1 = a1->f0x4_32;
    v2 = (struct s_141151a60_32 *)a1->f0x8_64;
    v3 = 0xffffffffffffffff;
    v4 = v2;
    for (;;) {
        if (v3 - v1 != -1) {
            v5 = v4->f0x10_32;
            if (v5 != a3) goto continue_141151bf7;
            v6 = v4->f0x4_32;
            if (v6 != v4->f0x0_32) {
                v7 = v6;
                v8 = (void *)v4->f0x8_64;
            } else {
                v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
                v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                v10 = v4->f0x4_32;
                if (v10 != 0) {
                    v11 = (void *)v4->f0x8_64;
                    if (v10 != 1) {
                        memcpy(v8, v11, (uint64_t)v10 << 3);
                    } else {
                        *(uint64_u *)v8 = *(uint64_u *)v11;
                    }
                }
                v12 = v4->f0x8_64;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                v4->f0x8_64 = (uint64_t)v8;
                v4->f0x0_32 = v9;
                v7 = v4->f0x4_32;
            }
            v4->f0x4_32 = v7 + 1;
            *(uint64_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = a2;
            break;
        }
    L_b2:
        if (v1 != a1->f0x0_32) {
            v13 = v1;
        } else {
            sub_141151ce0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
            v13 = a1->f0x4_32;
            v2 = (struct s_141151a60_32 *)a1->f0x8_64;
        }
        v14 = v13 + 1;
        a1->f0x4_32 = v14;
        if (v2 == NULL) {
            v15 = v14;
            v16 = NULL;
        } else {
            *(uint128_u *)(((char *)((void *)v2)) + (uint64_t)(uint32_t)v13 * 24) = 0;
            v15 = a1->f0x4_32;
            v16 = (struct s_141151a60_32 *)a1->f0x8_64;
        }
        v17 = ((struct s_14082a380_0 *)(((char *)((void *)v16)) + (uint64_t)v15 * 24 - 24));
        goto L_b7;
    continue_141151bf7:
        v3 = v3 + 1;
        if (v5 > a3) {
            if ((uint32_t)v3 == v1) goto L_b2;
            v17 = (struct s_141151a60_33 *)sub_14573e360(a1, ((char *)((void *)v2)) + (uint64_t)(uint32_t)v3 * 24);
            *(uint128_t *)local_48 = 0;
            *(uint64_u *)&local_48[16] = 0;
            sub_14082a380(v17, ((struct s_14082a380_0 *)(local_48)));
            v17->f0x10_32 = *(uint32_u *)&local_48[16];
            *(uint32_u *)&local_48[4] = 0;
            v18 = *(uint64_u *)&local_48[8];
            if (v18 == 0) goto L_b7;
            sub_144d9c130(v18);
            goto L_b7;
        }
        v4 = ((struct s_1400f9e50_32 *)(((char *)((void *)v4)) + 24));
    }
    return;
L_b7:
    v19 = v17->f0x4_32;
    if (v19 != v17->f0x0_32) {
        v20 = v19;
        v21 = (void *)v17->f0x8_64;
    } else {
        v22 = (v19 > 1 ? v19 >> 1 : 1) + v19;
        v21 = (void *)sub_144d9c140(8, (uint64_t)v22 << 3);
        v23 = v17->f0x4_32;
        if (v23 != 0) {
            v24 = (void *)v17->f0x8_64;
            if (v23 != 1) {
                memcpy(v21, v24, (uint64_t)v23 << 3);
            } else {
                *(uint64_u *)v21 = *(uint64_u *)v24;
            }
        }
        v25 = v17->f0x8_64;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        v17->f0x8_64 = (uint64_t)v21;
        v17->f0x0_32 = v22;
        v20 = v17->f0x4_32;
    }
    v17->f0x4_32 = v20 + 1;
    *(uint64_u *)(((char *)(v21)) + ((uint64_t)(uint32_t)v20 << 3)) = a2;
    v17->f0x10_32 = a3;
    return;
}

void sub_141151ce0(struct s_141151ce0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v13, v16, v19, v20;
    uint32_t v3, v10, v11;
    void *v4, *v7, *v8, *v9, *v12, *v14, *v15, *v17, *v18;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = 0;
        do {
            v7 = (void *)(v2 + v6);
            if (v7 == NULL) goto continue_b8;
            *(uint128_u *)v7 = 0;
            v8 = ((char *)(v4)) + v6;
            v9 = ((char *)(v8)) + 4;
            v10 = *(uint32_u *)v9;
            v11 = *(uint32_u *)v8;
            if (((v11 != 0) | (v10 == 0)) != 1) {
                sub_141e07720(((struct s_14082a380_0 *)(v7)), v10);
                v12 = ((char *)(v7)) + 8;
                memcpy(((void *)(*(uint64_u *)v12)), ((void *)(*(uint64_u *)(((char *)(v8)) + 8))), (uint64_t)*(uint32_u *)v9 << 3);
                v13 = *(uint64_u *)v12;
                *(uint64_u *)v7 = *(uint64_u *)v8;
                *(uint64_u *)v8 = 0;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
            } else {
                *(uint32_u *)v7 = v11;
                *(uint32_u *)(((char *)(v7)) + 4) = v10;
                *(uint32_u *)v9 = 0;
            }
            v14 = ((char *)(v7)) + 8;
            *(uint64_u *)v14 = 0;
            v15 = ((char *)(v8)) + 8;
            *(uint64_u *)v14 = *(uint64_u *)v15;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)v8 = 0;
            *(uint32_u *)(((char *)(v7)) + 16) = *(uint32_u *)(((char *)(v8)) + 16);
        continue_b8:
            v6 = v6 + 24;
        } while (v5 != v6);
        v16 = 0;
        for (;;) {
            v17 = ((char *)(v4)) + v16;
            *(uint32_u *)(((char *)(v17)) + 4) = 0;
            v18 = ((char *)(v17)) + 8;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)v17 = 0;
            *(uint64_u *)v18 = 0;
            v16 = v16 + 24;
            if (v5 == v16) break;
        }
    }
    v20 = a1->f0x8_64;
    if (v20 != 0) {
        sub_144d9c130(v20);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

void *sub_141151e70(void *a1, struct class_14647da00 *a2, uint32_t a3)
{
    void *v1, *v2, *v9, *v12, *v14, *v15;
    uint32_t v3, v5, v6, v7, v10, v11, v13;
    bool v4, v8;
    uint64_t v16, v17;
    uint32_t local_24;

    v1 = ((char *)(a1)) + (uint64_t)a3 * 24;
    v2 = ((char *)(v1)) + 16;
    v3 = *(uint32_u *)v2;
    v4 = v3 == 0;
    *(uint32_u *)v2 = v4 ? 1 : v3;
    if ((uint32_t)(v4 ? 0 : (uint64_t)v3) == 1) {
        v5 = 8;
        for (;;) {
            local_24 = 0;
            v6 = 0;
            for (;;) {
                if (v6 >= v5) break;
                v6 = v6 + 1;
                local_24 = v6;
            }
            v7 = *(uint32_u *)v2;
            v8 = v7 == 0;
            *(uint32_u *)v2 = v8 ? 1 : v7;
            if ((uint32_t)(v8 ? 0 : (uint64_t)v7) != 1) break;
            v5 = shl32(v5, (uint8_t)(v5 < 1024));
        }
    }
    v9 = ((char *)(v1)) + 4;
    v10 = *(uint32_u *)v9;
    if (v10 == *(uint32_u *)v1) {
        v11 = (v10 > 1 ? v10 >> 1 : 1) + v10;
        v12 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
        v13 = *(uint32_u *)v9;
        if (v13 != 0) {
            v14 = *(ptr_u *)(((char *)(v1)) + 8);
            if (v13 != 1) {
                memcpy(v12, v14, (uint64_t)v13 << 3);
            } else {
                *(uint64_u *)v12 = *(uint64_u *)v14;
            }
        }
        v15 = ((char *)(v1)) + 8;
        v16 = *(uint64_u *)v15;
        if (v16 != 0) {
            sub_144d9c130(v16);
        }
        *(ptr_u *)v15 = v12;
        *(uint32_u *)v1 = v11;
        v17 = *(uint32_u *)v9;
    } else {
        v17 = v10;
        v12 = *(ptr_u *)(((char *)(v1)) + 8);
    }
    *(uint32_u *)v9 = v17 + 1;
    *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v17 << 3)) = a2;
    *(uint32_u *)v2 = 0;
    return v12;
}

int8_t sub_141151f80(struct s_141151f80_0 *a1)
{
    struct s_141151f80_32 *v1, *v26, *v30;
    struct s_141151f80_33 *v2;
    struct s_141151f80_34 *v3;
    struct s_141151f80_35 *v4;
    uint32_t v5, v6, v20, v23, v25, v29;
    struct s_144d9e2f0_0 *v7;
    uint64_t v8, v9, v21, v22, v28;
    void *v10;
    uint8_t v11, v12, v13, v14, v15, v16, v17;
    struct s_1451470c0_0 *v18;
    struct s_141151f80_36 *v19;
    struct s_141151f80_37 *v24;
    struct s_140264ac0_0 *v27;
    uint8_t local_40[16];

    v1 = (struct s_141151f80_32 *)sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64)));
    if (v1 == NULL) {
        return v1 != NULL;
    }
    if (a1->f0x30_64 == 0) {
        return v1 != NULL;
    }
    v2 = (struct s_141151f80_33 *)sub_144f12500(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x211_8 = v2->f0x211_8 | 0x40;
    }
    v3 = (struct s_141151f80_34 *)a1->f0x40_64;
    v4 = (struct s_141151f80_35 *)a1->f0x48_64;
    if (v4 != NULL) {
        v4->f0x8_32 = v4->f0x8_32 + 1;
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 1)(v4);
            v6 = v4->f0xc_32;
            v4->f0xc_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    if (v3 != NULL) {
        v7 = (struct s_144d9e2f0_0 *)sub_140380580(((struct s_1400199d0_0 *)(v3->f0x50_64)), 0x4c17e455);
        if (v7 != NULL) goto L_b21;
    }
    v8 = sub_144d9fa40(v1->f0x9c_32);
    if (v8 == 0) {
        v7 = NULL;
    } else {
        v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
        v10 = (void *)(v8 + v9);
        v11 = *(uint8_t *)(((char *)(v10)) + 24);
        if (v11 != 30) {
            v12 = v11;
        } else {
            v13 = *(uint8_t *)(((char *)(v10)) + 25);
            if (v13 != 30) {
                v12 = v13;
            } else {
                v14 = *(uint8_t *)(((char *)(v10)) + 26);
                if (v14 != 30) {
                    v12 = v14;
                } else {
                    v15 = *(uint8_t *)(((char *)(v10)) + 27);
                    if (v15 != 30) {
                        v12 = v15;
                    } else {
                        v16 = *(uint8_t *)(((char *)(v10)) + 28);
                        if (v16 != 30) {
                            v12 = v16;
                        } else {
                            v17 = *(uint8_t *)(((char *)(v10)) + 29);
                            if (v17 == 30) {
                                v7 = NULL;
                                goto L_b21;
                            }
                            v12 = v17;
                        }
                    }
                }
            }
        }
        v18 = ((struct s_140003730_35 *)(*(ptr_u *)(v8 + ((uint64_t)v12 << 3) + 160)));
        if (v18 == NULL) {
            v7 = NULL;
        } else {
            *(uint64_u *)local_40 = 0;
            if ((uint8_t)sub_1451470c0(v18, 0x550a14cf, local_40) == 0) {
                v7 = NULL;
            } else {
                v7 = ((struct s_1400525e0_35 *)(*(ptr_u *)local_40));
            }
        }
    }
L_b21:
    v19 = (struct s_141151f80_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (a1->f0x70_8 != 1) {
        if (v19 != NULL) {
            if (a1->f0x71_8 == 0) {
                a1->f0x71_8 = 1;
                v20 = v19->f0x14_32;
                v21 = sub_1409d5020(v1, a1->f0x50_32);
                v22 = sub_14317f2c0(v20, (uint32_t)v21);
                *(uint32_u *)local_40 = a1->f0x50_32;
                *(uint32_u *)&local_40[12] = v21;
                *(uint64_u *)&local_40[4] = 0x23f000000;
                sub_140e232d0(v19, (uint32_t)v22, 0, 0.25f, 0, 2, ((uint64_t)(local_40)));
                v19->f0x175_8 = v19->f0x175_8 | 0x20;
                sub_1411ca070(((struct s_140030170_0 *)(((char *)((void *)v19)) + 8144)));
            }
        }
        if (v7 == NULL) {
            v23 = v1->f0x9c_32;
            v24 = (struct s_141151f80_37 *)sub_144eda700(v23);
            if (v24 == NULL) {
                v25 = v23;
            } else {
                v24->f0x14_8 = v24->f0x14_8 | 0x20;
                sub_143c8b9d0(((struct s_143c8b9d0_0 *)(v24)));
                v25 = v1->f0x9c_32;
            }
            v26 = (struct s_141151f80_32 *)sub_144e6ea40(v25);
            if (v26 != NULL) {
                v27 = (struct s_140264ac0_0 *)sub_144e6e9f0(v26);
                *(uint8_t *)local_40 = 1;
                sub_140264ac0(v27, 0x29829dbe, local_40, 2);
            }
        } else {
            v28 = sub_142037330(v1);
            if ((uint8_t)sub_141536c50(v1, v7, (uint8_t)v28, ((char *)((void *)a1)) + 48) != 0) {
                if ((uint8_t)sub_142001880(v7) == 0) {
                    sub_143603170(a1);
                } else if ((uint8_t)v28 != 0) {
                    sub_143603170(a1);
                    sub_1431ac350(v7, local_40);
                    v29 = *(uint32_u *)local_40;
                    a1->f0x74_32 = v29;
                    if (v29 == 0x1d632ba1 || v29 == 0) {
                        a1->f0x74_32 = 0xa0eaeb1e;
                    }
                }
            }
        }
    } else if ((uint8_t)sub_143602ee0(v1, a1->f0x74_32) != 0) {
        a1->f0x70_8 = 0;
        a1->f0x74_32 = 0;
        a1->f0x72_8 = 1;
        if (v19 != NULL) {
            v19->f0x63dc_8 = 0;
        }
        v30 = (struct s_141151f80_32 *)sub_144e371c0(v1->f0x9c_32);
        if (v30 == NULL) {
            return v1 != NULL;
        }
        v30->f0x62_8 = 1;
        return v1 != NULL;
    }
    if (v19 != NULL) {
        v19->f0x63dc_8 = 1;
    }
    return v1 != NULL;
}
