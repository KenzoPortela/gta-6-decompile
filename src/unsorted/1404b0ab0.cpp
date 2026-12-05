#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404b0ab0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140008a30.h"
#include "unsorted/140008d70.h"
#include "unsorted/140014c60.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400546e0.h"
#include "unsorted/1400f2130.h"
#include "unsorted/140432f60.h"
#include "unsorted/1404b0340.h"
#include "unsorted/14235f710.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da6330.h"
#include "unsorted/144eebc90.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1451182a0.h"
#include "unsorted/1451cf1f0.h"
#include "unsorted/145503b80.h"

void class_14633c280::vf1(struct s_1400189b0_35 *a2)
{
    void *v1, *v6, *v11, *v28;
    uint32_t v2, v3, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v21, v22, v26;
    uint64_t v4, v5, v23, v24, v27;
    uint128_t v8, v12;
    struct class_14633c278 *v20;
    struct s_1404b0ab0_32 *v25;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[17];

    if (sub_1451cf250(this->f0x48_32, ((void *)(this->f0x50_64)), ((uint64_t)(a2))) == 0) {
        v1 = ((char *)((void *)this)) + 8;
        sub_140004b40(((struct s_140004b40_0 *)(v1)));
        v2 = this->f0x58_32;
        if (v2 == 0) {
            v3 = v2 << 4;
        } else {
            v4 = (((uint64_t)a2 >> 33) ^ (uint64_t)a2) * 0xff51afd7ed558ccd;
            v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v6 = (void *)this->f0x60_64;
            v7 = (v5 >> 33) ^ v5;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = v7 >> 7;
            for (;;) {
                v10 = v9 & (v2 - 1);
                v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = (uint16_t)v13;
                    do {
                        v15 = ctz32(v14);
                        if (*(uint64_u *)(((char *)(v11)) + 16 + (v15 << 4)) != (uint64_t)a2) goto continue_1404b0c64;
                        v16 = v15 | (v10 << 4);
                        if (v16 == -1) {
                            v3 = v2 << 4;
                            goto L_b8;
                        }
                        v17 = v2 << 4;
                        if (v16 == v17) {
                            v3 = v16;
                            goto L_b8;
                        }
                        v3 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v3 >> 4) * 272 + (v3 & 0xf)))) goto L_b8;
                            v18 = v3 + 1;
                            if (v17 == v18) {
                                v3 = v17;
                                goto L_b8;
                            }
                            v3 = v18;
                        }
                    continue_1404b0c64:
                        v19 = (v14 - 1) & v14;
                        v14 = v19;
                    } while (v14 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            v3 = v2 << 4;
        }
    L_b8:
        if ((uint64_t)(v3 >> 4) * 272 + (uint8_t)(v3 << 4) == (uint64_t)(v2 & 0xfffffff) * 272) {
            v20 = (struct class_14633c278 *)sub_144f97130(1424);
            if (v20 == NULL) {
                sub_140433170(&local_48);
            } else {
                ((struct class_14633c278 *)(v20))->ctor(a2);
                sub_1400f2130(&local_48, v20);
            }
            local_40 = (uint64_t)a2;
            sub_1404b0d60(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)), ((struct s_1400155c0_1 *)(local_38)), &local_40);
            v21 = *(uint32_u *)&local_38[12];
            v22 = v21 & 0xf;
            v23 = v21 >> 4;
            if (*(uint8_t *)&local_38[16] != 1) {
                v24 = (v22 << 4) + (v23 * 272 + *(uint64_u *)local_38) + 24;
                v25 = ((struct s_1400189b0_35 *)(*(ptr_u *)v24));
                *(uint64_u *)v24 = local_48;
                if (v25 != NULL) {
                    v26 = v25->f0x10_32;
                    v25->f0x10_32 = v26 - 1;
                    if (v26 == 1) {
                        VCALL(v25, 0)(v25, 1);
                    }
                }
            } else {
                v27 = (v22 << 4) + (v23 * 272 + *(uint64_u *)local_38);
                *(ptr_u *)(v27 + 16) = a2;
                v28 = (void *)(v27 + 24);
                *(uint64_u *)v28 = 0;
                *(uint64_u *)v28 = local_48;
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    }
    return;
}

struct class_14633c278 *class_14633c278::ctor(struct s_1400189b0_35 *a2)
{
    this->ctor_2(a2);
    this->vt = ((struct class_14633c278_vtbl *)((void *)&g_14633c278));
    return this;
}

void sub_1404b0d60(struct s_1404b0d60_0 *a1, struct s_1404b0d60_1 *a2, void *a3)
{
    uint32_t v1, v3, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v28,
        v29, v30;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v13, *v27;
    uint8_t v8;
    uint128_t v11;
    uint32_t local_4c;
    uint64_t local_48;

    for (;;) {
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint64_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = (void *)a1->f0x8_64;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = ((char *)(v5)) + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 16;
                    local_48 = (uint64_t)v13;
                    v14 = (uint16_t)v12;
                    for (;;) {
                        v15 = ctz32(v14);
                        local_4c = v15;
                        if (*(uint64_u *)(((char *)(v13)) + (v15 << 4)) == v2) {
                            v16 = v1 << 4;
                            v17 = v15 | (v9 << 4);
                            if (v17 != v16) {
                                v18 = v17;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                        v19 = v18;
                                        goto L_b21;
                                    }
                                    v20 = v18 + 1;
                                    v18 = v20;
                                } while (v16 != v18);
                                v19 = v16;
                            } else {
                                v19 = v16;
                            }
                        L_b21:
                            a2->f0x8_32 = v16;
                            a2->f0xc_32 = v19;
                            a2->f0x10_8 = 0;
                            a2->f0x0_64 = (uint64_t)v5;
                            return;
                        }
                        v21 = (v14 - 1) & v14;
                        if (v21 == 0) break;
                        v14 = v21;
                    }
                }
                v22 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v22 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v23 = a1->f0x4_32;
            if (v23 == v1 * 1392 / 100) {
                v24 = v23;
                goto continue_b17;
            }
            v25 = ctz32(v22);
            *(uint8_t *)(((char *)(v10)) + v25) = v8;
            a1->f0x4_32 = a1->f0x4_32 + 1;
            v26 = (v9 << 4) | v25;
            v27 = (void *)a1->f0x8_64;
            v28 = a1->f0x0_32 << 4;
            if (v26 == v28) {
                v29 = v26;
            } else {
                v29 = v26;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 272 + (v29 & 0xf)))) break;
                    v30 = v29 + 1;
                    if (v28 == v30) {
                        v29 = v28;
                        break;
                    }
                    v29 = v30;
                }
            }
            a2->f0x0_64 = (uint64_t)v27;
            a2->f0x8_32 = v28;
            a2->f0xc_32 = v29;
            a2->f0x10_8 = 1;
            break;
        }
        v24 = 0;
    continue_b17:
        sub_1404b1850(a1, v24 << 1);
    }
    return;
}

struct class_14633c278 *class_14633c278::ctor_2(struct s_1400189b0_35 *a2)
{
    void *v1, *v2, *v3;

    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_14();
    this->f0x10_32 = 1;
    v1 = ((char *)((void *)this)) + 624;
    this->vt = ((struct class_14633c278_vtbl *)((void *)&g_14633c278));
    v2 = ((char *)((void *)this)) + 64;
    this->f0x30_64 = (uint64_t)v2;
    this->f0x20_64 = 1;
    *(uint64_u *)v2 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v2)) + 8) = 0x8080808080808080;
    this->f0x260_64 = (uint64_t)v1;
    this->f0x250_64 = 1;
    *(uint64_u *)v1 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v1)) + 8) = 0x8080808080808080;
    *(uint128_t *)(((char *)((void *)this)) + 1152) = 0;
    this->f0x490_64 = (uint64_t)a2;
    v3 = ((char *)((void *)this)) + 1216;
    a2->f0x10_32 = a2->f0x10_32 + 1;
    *(uint128_u *)(((char *)((void *)this)) + 1176) = 0;
    this->f0x4b0_64 = (uint64_t)v3;
    this->f0x4a0_32 = 2;
    *(uint64_u *)v3 = 0x8080808080808080;
    *(uint64_u *)(((char *)(v3)) + 8) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1296) = 0x8080808080808080;
    *(uint64_u *)(((char *)((void *)this)) + 1304) = 0x8080808080808080;
    this->f0x560_32 = 0xbf800000;
    this->f0x564_8 = 0;
    this->f0x565_8 = this->f0x565_8 | 3;
    this->f0x570_16 = 0;
    this->f0x572_8 = this->f0x572_8 & 0xfe;
    this->f0x578_64 = 0;
    this->f0x580_16 = 0;
    this->f0x584_32 = (uint32_t)VCALL(a2, 26)(a2, 0.0);
    this->f0x560_32 = 0xbf800000;
    this->f0x564_8 = 4;
    return this;
}

void sub_1404b1080(struct s_1404b1080_0 *a1, struct s_1404b1080_1 *a2, struct s_1404b1080_2 *a3)
{
    uint8_t v1, v3, v6, v7, v8, v9, v10, v11, v12, v21, v23;
    struct s_1404b1080_33 *v2;
    struct s_1404b1080_34 *v4;
    float v5;
    uint32_t v13, v14, v15, v16, v18, v22, v24;
    void *v17;
    uint16_t v19;
    struct s_1404b1080_32 *v20;

    v1 = a3->f0x10_8;
    if (((v1 & 0x10) | (a1->f0x565_8 & 2)) != 0) {
        if ((uint8_t)sub_1451182a0(a1, v1) == 0) {
            return;
        }
        v2 = (struct s_1404b1080_33 *)sub_145118510(a1);
        v3 = a3->f0x10_8;
        if ((v3 & 8) != 0) {
            v4 = (struct s_1404b1080_34 *)a3->f0x0_64;
            v5 = f32_max_x86(v2->f0x0_f32, v2->f0x4_f32);
            if (v5 > v4->f0x4_f32) {
                v6 = 2;
                v7 = 0;
            } else if (!(v5 > v4->f0x0_f32)) {
                v7 = 1;
                v6 = 0;
            } else {
                v6 = 1;
                v7 = 0;
            }
        } else {
            v7 = 1;
            v6 = 0;
        }
        v8 = a2->f0xca_8;
        if (v8 == 1) {
            v9 = 0;
        } else {
            if (v8 == 2) {
                v2->f0x18_8 = v2->f0x18_8 | 1;
                v2->f0x10_32 = 0;
                v2->f0x14_16 = 0xffff;
                goto L_1404b12ea;
            }
            v9 = (v3 & 2) >> 1;
        }
        v10 = v2->f0x18_8;
        if ((v3 & 4) != 0) {
            if (v7 != 0) {
                v11 = v2->f0x16_8;
                v12 = v11;
                if ((((v11 == 0) | v10) & 1) == 0) {
                    v2->f0x18_8 = v10 & 0xfe;
                    v13 = a3->f0x8_32;
                    v2->f0x10_32 = v13;
                    if (v9 == 0) goto L_1404b12ea;
                    if (v2->f0xc_32 > v13 - a3->f0xc_32) {
                        v14 = v12;
                        v15 = a1->f0x564_8;
                        v16 = v14 + v15;
                        a1->f0x564_8 = v16 < 4 ? v16 : 4;
                        return;
                    }
                    v17 = ((char *)((void *)v2)) + 22;
                    *(uint8_t *)v17 = 0;
                    return;
                }
                if (a1->f0x570_16 >= v2->f0x14_16) {
                    v2->f0x18_8 = v10 & 0xfe;
                    v2->f0x10_32 = a3->f0x8_32;
                } else if ((v10 & 1) != 0 || v2->f0x10_32 <= a3->f0x8_32 - a3->f0xc_32) {
                    v2->f0x18_8 = v10 | 1;
                    v2->f0x14_16 = 0xffff;
                } else {
                    v2->f0x18_8 = v10 & 0xfe;
                }
                if (v9 == 0) goto L_1404b12ea;
                goto L_b44;
            }
            v2->f0x18_8 = v10 & 0xfe;
            v18 = a3->f0x8_32;
            v2->f0x10_32 = v18;
            if ((v10 & 1) == 0) {
                if (v9 == 0) goto L_1404b12ea;
                goto L_b36;
            }
            v19 = a1->f0x570_16;
            v2->f0x14_16 = v19;
            if (v9 == 0) goto L_1404b12ea;
            v6 = v6 - 1;
        } else {
            v2->f0x18_8 = v10 | 1;
            v2->f0x10_32 = 0;
            v2->f0x14_16 = 0xffff;
            if (v9 == 0) goto L_1404b12ea;
        }
        if (v6 != 0) goto L_b36;
        v12 = v2->f0x16_8;
    L_b44:
        if (v12 != 0 && v2->f0xc_32 > a3->f0x8_32 - a3->f0xc_32) {
            v14 = v12;
            v15 = a1->f0x564_8;
            v16 = v14 + v15;
            a1->f0x564_8 = v16 < 4 ? v16 : 4;
            return;
        }
        v17 = ((char *)((void *)v2)) + 22;
        *(uint8_t *)v17 = 0;
    } else {
        v20 = (struct s_1404b1080_32 *)a1->f0x578_64;
        if (v20 == NULL) {
            return;
        }
        if ((v20->f0x18_8 & 1) == 0) {
            v20->f0x10_32 = v20->f0x10_32 + 1;
        }
        v21 = v20->f0x16_8;
        if (v21 != 0) {
            v20->f0xc_32 = v20->f0xc_32 + 1;
            v22 = a1->f0x564_8 + (uint32_t)v21;
            a1->f0x564_8 = v22 < 4 ? v22 : 4;
        }
    }
    return;
L_b36:
    v23 = v2->f0x16_8;
    if (v6 >= v23) {
        v2->f0x16_8 = v6;
        v2->f0xc_32 = a3->f0x8_32;
    } else {
        v24 = a3->f0x8_32;
        if (v2->f0xc_32 > v24 - a3->f0xc_32) {
            v12 = v23;
            v14 = v12;
            v15 = a1->f0x564_8;
            v16 = v14 + v15;
            a1->f0x564_8 = v16 < 4 ? v16 : 4;
            return;
        }
        v2->f0x16_8 = v6;
        v2->f0xc_32 = v24;
    }
    v14 = v6;
    v15 = a1->f0x564_8;
    v16 = v14 + v15;
    a1->f0x564_8 = v16 < 4 ? v16 : 4;
    return;
L_1404b12ea:
    v2->f0x16_8 = 0;
    v2->f0xc_32 = 0;
    return;
}

void sub_1404b1310(struct s_1404b1310_0 *a1)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19,
        *v20;
    uint32_t v2;
    uint64_t v3;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = ((char *)(v1)) + v3;
            if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
                *(uint8_t *)v4 = 128;
            }
            v5 = ((char *)(v4)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v4)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v4)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v4)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v4)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v4)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v4)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v4)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v4)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v4)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v4)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v4)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v4)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v4)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v4)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v3 = v3 + 528;
        } while ((uint64_t)v2 * 528 != v3);
        v1 = (void *)a1->f0x10_64;
    }
    v20 = ((char *)((void *)a1)) + 32;
    a1->f0x4_32 = 0;
    if (((v1 == NULL) | (v20 == v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x10_64 = (uint64_t)v20;
    a1->f0x0_32 = 1;
    return;
}

void sub_1404b14f0(struct s_1404b14f0_0 *a1, struct s_1404b14f0_1 *a2, void *a3)
{
    void *v1, *v3, *v10, *v25, *v37, *v39, *v41, *v44, *v49;
    uint32_t v2, v4, v5, v6, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v43, v45, v46, v51;
    uint8_t v8;
    uint128_t v11, v50;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v38, v40, v42, v47, v48, v52;

    v1 = ((char *)((void *)a1)) + 32;
    for (;;) {
        v2 = a1->f0x0_32;
        v3 = (void *)a1->f0x10_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = *(uint32_u *)a3;
            v7 = v2 - 1;
            v8 = (uint8_t)v6 & 0x7f;
            v9 = (v6 >> 7) & v7;
            for (;;) {
                v10 = ((char *)(v3)) + (uint64_t)v9 * 80;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v10)) + ((uint64_t)v14 << 2) + 16) != v6) goto continue_1404b158d;
                        v15 = v2 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 80 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b31;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b31:
                        a2->f0x8_32 = v15;
                        a2->f0xc_32 = v17;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v3;
                        return;
                    continue_1404b158d:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v7;
            }
            v22 = a1->f0x4_32;
            if (v22 != v2 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v10)) + v23) = v8;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v24 = (v9 << 4) | v23;
                v25 = (void *)a1->f0x10_64;
                v26 = a1->f0x0_32 << 4;
                if (v24 == v26) {
                    v27 = v24;
                } else {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 80 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                }
                a2->f0x0_64 = (uint64_t)v25;
                a2->f0x8_32 = v26;
                a2->f0xc_32 = v27;
                a2->f0x10_8 = 1;
                break;
            }
            v4 = v22;
            v5 = v2;
        }
        v29 = v4 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = (v34 >> 16) | v34;
        v36 = v35 + 1;
        if (v35 < 47) {
            v37 = v1;
        } else {
            v37 = (void *)sub_144d9c140(16, (v36 & 0xfffffffffffffff0) * 5);
        }
        a1->f0x10_64 = (uint64_t)v37;
        a1->f0x0_32 = (uint32_t)(v36 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(((char *)(v37)) + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v37)) + v38 + 8) = 0x8080808080808080;
            v38 = v38 + 80;
        } while ((v36 & 0xfffffffffffffff0) * 5 != v38);
        if (v5 != 0) {
            v39 = v3;
            do {
                v40 = 0;
                do {
                    v41 = ((char *)(v39)) + v40;
                    if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b21;
                    v42 = (uint64_t)v39 + (v40 << 2) + 16;
                    v43 = *(uint32_u *)v42;
                    v44 = (void *)a1->f0x10_64;
                    v45 = a1->f0x0_32 - 1;
                    v46 = (v43 >> 7) & v45;
                    v47 = v46 * 80;
                    v48 = v46;
                    for (;;) {
                        v49 = ((char *)(v44)) + v47;
                        v50 = *(uint128_t *)v49;
                        v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                        if (v51 != 0) break;
                        v48 = ((uint32_t)v48 + 1) & v45;
                        v47 = v48 * 80;
                    }
                    v52 = ctz32(v51);
                    *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v43 & 0x7f;
                    *(uint32_u *)(((char *)(v49)) + (v52 << 2) + 16) = *(uint32_u *)v42;
                    *(uint8_t *)v41 = 128;
                continue_b21:
                    v40 = v40 + 1;
                } while (v40 != 16);
                v39 = ((char *)(v39)) + 80;
            } while ((uint64_t)v39 != (uint64_t)v5 * 80 + (uint64_t)v3);
        }
        if (((v3 == NULL) | (v1 == v3)) == 0) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
    return;
}

int8_t class_1463d1380__vf34(uint64_t a1, struct s_1404b17e0_1 *a2)
{
    struct s_1404b17e0_32 *v1;
    struct s_1404b17e0_33 *v2;
    uint64_t v3;

    if (a2->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_1404b17e0_32 *)sub_144f12500(a2->f0x9c_32);
    v2 = ((struct s_1404b17e0_33 *)(*(ptr_u *)&g_14a02d000));
    v3 = sub_144eec1e0(v2->f0x0_32);
    if ((uint8_t)v3 != 0) {
        v3 = sub_1423621a0(v2, a2);
        if ((uint8_t)v3 == 0) {
            if (v1 == NULL || (int32_t)v1->f0x218_32 > -1) {
                return 0;
            }
        }
    } else if (v1 == NULL || (v1->f0x21b_8 & 0x20) == 0) {
        return 0;
    }
    return 1;
}

void sub_1404b1850(struct s_1404b1850_0 *a1, uint32_t a2)
{
    void *v1, *v7, *v9, *v10, *v18;
    uint32_t v2, v3, v13, v16, v20, v22, v23, v24;
    uint64_t v4, v5, v6, v8, v11, v12, v14, v15, v17;
    uint128_t v19, v21;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (uint32_t)sub_145503b80(a2 > 16 ? a2 : 16, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    a1->f0x8_64 = v5;
    a1->f0x0_32 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v5 + v6))) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v7 = v1;
    do {
        v8 = 0;
        do {
            v9 = ((char *)(v7)) + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b10;
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v7 + 16 + (v8 << 4);
            v12 = *(uint64_u *)v11;
            v13 = a1->f0x0_32 - 1;
            v14 = ((v12 >> 33) ^ v12) * 0xff51afd7ed558ccd;
            v15 = ((v14 >> 33) ^ v14) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v13;
            v18 = ((char *)(v10)) + v17 * 272;
            v19 = *(uint128_t *)v18;
            v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
            if (v20 == 0) {
                for (;;) {
                    v17 = ((uint32_t)v17 + 1) & v13;
                    v18 = ((char *)(v10)) + v17 * 272;
                    v21 = *(uint128_t *)v18;
                    v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                    if (v22 != 0) {
                        v23 = v22;
                        break;
                    }
                }
            } else {
                v23 = v20;
            }
            v24 = ctz32(v23);
            *(uint8_t *)(((char *)(v18)) + v24) = (uint8_t)v16 & 0x7f;
            *(uint128_u *)(((char *)(v18)) + (v24 << 4) + 16) = *(uint128_u *)v11;
            *(uint64_u *)(v11 + 8) = 0;
            *(uint8_t *)v9 = 128;
        continue_b10:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = ((char *)(v7)) + 272;
    } while ((uint64_t)v7 != (uint64_t)v2 * 272 + (uint64_t)v1);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
