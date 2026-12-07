#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07930.h"
#include "americas/src/sub_story/game/streaming/streaming_140a079f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07a60.h"
#include "americas/src/sub_story/game/streaming/streaming_140a07ae0.h"
#include "americas/src/sub_story/game/text/text_140d07580.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/game/system/system_1451fa680.h"
#include "americas/src/sub_story/game/scene/scene_14544b360.h"

void sub_140b5ca40(struct s_140b5ca40_0 *a1)
{
    if (a1->f0xa_16 == 0) {
        sub_140b5ca60(((struct s_140b5ca60_0 *)(a1))); return;
    }
    a1->f0x9_8 = 255;
    sub_1445d8890(a1); return;
}

void sub_140b5ca60(struct s_140b5ca60_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v10, v11, v12, v13, v17, v18, v19, v20;
    uint32_t v5, v8, v14;
    void *v6, *v15, *v16;
    struct s_140b5ca60_32 *v9;
    uint8_t local_40[16];

    a1->f0x10_64 = 0;
    v1 = a1->f0x40_64;
    v2 = 0xfffffffffffffe80;
    v3 = 0;
    while (v1 != v3) {
        v4 = v3 > 15 ? a1->f0x48_64 + v2 : (uint64_t)a1 + v2 + 480;
        v5 = *(uint32_u *)v4;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if (v5 != 2) goto continue_b5;
            sub_140b5cd40(a1, v3);
            v6 = *(ptr_u *)(v4 + 8);
            if (v6 == NULL) goto continue_b5;
            v7 = VCALL(v6, 5)(v6);
        } else {
            v7 = *(uint8_t *)(v4 + 16);
        }
        a1->f0x10_64 = a1->f0x10_64 + v7;
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 24;
    }
    v8 = a1->f0x28_32;
    if (__builtin_expect(!!(v8 != 2), 0)) {
        if (v8 == 0) {
            sub_140b5d6c0(((struct s_140094bc0_1 *)(a1->f0x30_64)), a1, a1->f0x10_64); return;
        }
        if (v8 != 1) {
            return;
        }
        v9 = (struct s_140b5ca60_32 *)a1->f0x30_64;
        v10 = a1->f0x40_64;
        sub_1445d6440(v9, a1->f0x10_64 + v9->f0x8_64);
        if (v10 == 0) {
            return;
        }
        v11 = 0xfffffffffffffe80;
        v12 = 0;
        do {
            v13 = v12 > 15 ? a1->f0x48_64 + v11 : (uint64_t)a1 + v11 + 480;
            v14 = *(uint32_u *)v13;
            if (!(v14 == 2)) {
                if (v14 != 0) goto continue_b22;
                v16 = *(ptr_u *)(v13 + 8);
                v17 = *(uint8_t *)(v13 + 16);
            } else {
                v15 = *(ptr_u *)(v13 + 8);
                if (v15 == NULL) goto continue_b22;
                VCALL(v15, 4)(v15, local_40);
                v16 = *(ptr_u *)local_40;
                v17 = *(uint64_u *)&local_40[8];
            }
            sub_1445d6a30(v9, v16, v17);
        continue_b22:
            v12 = v12 + 1;
            v11 = v11 + 24;
        } while (v10 != v12);
    } else {
        v18 = a1->f0x30_64;
        VCALL(a1, 1)(a1, v18, a1->f0x38_64);
        v19 = a1->f0x10_64;
        v20 = a1->f0x38_64 - 1;
        *(uint8_t *)(v18 + (v20 >= v19 ? v19 : v20)) = 0;
    }
    return;
}

void class_146639ab0::vf1(struct s_140b5cbe0_1 *a2, uint64_t a3)
{
    int64_t v1, v2, v3, v7, v9, v10;
    struct s_140b5cbe0_32 *v4;
    uint32_t v5;
    struct s_140b5cbe0_33 *v6, *v8, *v11;
    uint8_t local_50[16];

    if (a3 == 0) {
        return;
    }
    v1 = this->f0x40_64;
    if (v1 == 0) {
        return;
    }
    v2 = 1;
    v3 = 0xfffffffffffffe80;
    for (;;) {
        v4 = (struct s_140b5cbe0_32 *)(v2 - 1 > 15 ? this->f0x48_64 + v3 : (uint64_t)this + v3 + 480);
        v5 = v4->f0x0_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            if (v5 != 2) goto L_b7;
            v6 = (struct s_140b5cbe0_33 *)v4->f0x8_64;
            if (v6 == NULL) goto L_b7;
            VCALL(v6, 4)(v6, local_50);
            v7 = *(uint64_u *)&local_50[8];
            v8 = ((struct s_140b5cbe0_33 *)(*(ptr_u *)local_50));
            v9 = a3 < v7 ? a3 : v7;
            if (__builtin_expect(!!(v9 != 3), 0)) {
                if (__builtin_expect(!!(v9 == 2), 0)) {
                    a2->f0x0_16 = v8->f0x0_16;
                } else if (v9 == 1) {
                    a2->f0x0_8 = v8->f0x0_8;
                } else {
                    memcpy(a2, v8, v9);
                }
            } else {
                a2->f0x2_8 = v8->f0x2_8;
                a2->f0x0_16 = v8->f0x0_16;
            }
        } else {
            v10 = v4->f0x10_8;
            v11 = (struct s_140b5cbe0_33 *)v4->f0x8_64;
            v9 = a3 < v10 ? a3 : v10;
            if (__builtin_expect(!!(v9 != 1), 0)) {
                if (__builtin_expect(!!((uint32_t)v9 != 6), 1)) {
                    memcpy(a2, v11, v9);
                } else {
                    a2->f0x4_16 = v11->f0x4_16;
                    a2->f0x0_32 = v11->f0x0_32;
                }
            } else {
                a2->f0x0_8 = v11->f0x0_8;
            }
        }
        a3 = a3 - v9;
        a2 = ((struct s_140b5cbe0_1 *)(((char *)((void *)a2)) + v9));
    L_b7:
        if (a3 == 0) {
            return;
        }
        if (v2 < v1) {
            v2 = v2 + 1;
            v3 = v3 + 24;
        } else {
            break;
        }
    }
    return;
}

struct s_140b5cd00_1 *sub_140b5cd00(struct class_14663bf00 *a1, struct s_140b5cd00_1 *a2)
{
    uint64_t v1;

    v1 = a1->vt->vf5__purecall(a1);
    a2->f0x0_64 = a1->f0x28_64;
    a2->f0x8_64 = v1;
    return a2;
}

void *class_146639910::vf5()
{
    return ((char *)((void *)this)) - this->f0x28_64 + 92;
}

void sub_140b5cd40(struct s_140b5cd40_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v6, v7, v8, v13, v14, v16, v17, v18, v19, v21, v22, v23, v27, v29, v30, v31, v33,
        v35, v36, v38, v39, v40, v41, v42, v46, v48, v49, v50, v52, v54, v59, v60, v65;
    void *v2, *v10, *v12, *v15, *v20, *v25, *v26, *v32, *v34, *v37, *v44, *v45, *v51, *v55, *v56, *v57,
        *v58, *v66, *v67, *v68;
    struct s_140b5cd40_32 *v4;
    uint8_t v5, v11, v28, v47, v63;
    uint32_t v9, v24, v43, v53;
    struct s_140b5cd40_33 *v61, *v62, *v64;
    uint8_t local_89;
    uint8_t local_88[24];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = (a2 << 3) + (a2 << 4);
    v2 = ((char *)((void *)a1)) + v1;
    v3 = a2 < 16 ? (uint64_t)v2 + 96 : a1->f0x48_64 + v1 - 384;
    if (__builtin_expect(!!(*(uint32_u *)v3 != 2), 0)) {
        return;
    }
    v4 = ((struct s_140108a20_32 *)(*(ptr_u *)(v3 + 8)));
    v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4);
    if (__builtin_expect(!!(v5 != 0), 0)) {
        local_89 = v5;
        if ((v5 & 2) != 0) {
            v6 = a2 - 1;
            if (a2 != 0x100000000) {
                v7 = a2 * 24 - 408;
                do {
                    v8 = v6 > 15 ? a1->f0x48_64 + v7 : (uint64_t)a1 + v7 + 480;
                    v9 = *(uint32_u *)v8;
                    if (v9 == 2) {
                        v10 = *(ptr_u *)(v8 + 8);
                        if ((((uint8_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   & 4) == 0) {
                            if ((((uint8_t (*)(FD_ANYARGS))VCALL(v10, 6))(v10)   & 8) != 0) {
                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v10, 11))(v10)   == 2) goto L_b76;
                            }
                            sub_140b5cd40(a1, v6);
                            VCALL(v10, 4)(v10, local_50);
                            if (__builtin_expect(!!((uint8_t)sub_1445d8810(*(uint64_u *)local_50, *(uint64_u *)&local_50[8]) != 0), 1)) {
                                v11 = 0;
                                goto L_b50;
                            }
                            VCALL(v10, 4)(v10, local_88);
                            v12 = (void *)v4->f0x0_64;
                            v13 = (uint64_t)local_88;
                            ((fn_t)*(uint64_u *)(((char *)(v12)) + 56))(v4, v13);
                            goto L_b5;
                        }
                    L_b76:
                        *(ptr_u *)local_88 = ((ptr_u)("stub"));
                        *(uint64_u *)&local_88[8] = 4;
                        v14 = (uint64_t)local_88;
                        v15 = (void *)v4->f0x0_64;
                        ((fn_t)*(uint64_u *)(((char *)(v15)) + 56))(v4, v14);
                        goto L_b5;
                    }
                    if (v9 != 0) {
                        v11 = 0;
                    } else {
                        v16 = *(uint8_t *)(v8 + 16);
                        v17 = *(uint64_u *)(v8 + 8);
                        *(uint64_u *)local_88 = v17;
                        *(uint64_u *)&local_88[8] = v16;
                        v18 = sub_1445d8810(v17, v16);
                        if ((uint8_t)v18 != 0) {
                            v11 = (uint8_t)v18 ^ 1;
                        } else {
                            VCALL(v4, 7)(v4, local_88);
                            v11 = (uint8_t)v18 ^ 1;
                        }
                    }
                L_b50:
                    if (v6 == 0x100000000) break;
                    v7 = v7 - 24;
                    v6 = v6 - 1;
                } while (v11 == 0);
                if (v11 != 0) goto L_b5;
                *(uint128_t *)local_88 = 0;
                v19 = (uint64_t)local_88;
                v20 = (void *)v4->f0x0_64;
            } else {
                *(uint128_t *)local_88 = 0;
                v19 = (uint64_t)local_88;
                v20 = (void *)v4->f0x0_64;
            }
            ((fn_t)*(uint64_u *)(((char *)(v20)) + 56))(v4, v19);
        }
    L_b5:
        if ((local_89 & 1) != 0) {
            v21 = a2 - 1;
            if (a2 != 0x100000000) {
                v22 = a2 * 24 - 408;
                do {
                    v23 = v21 > 15 ? a1->f0x48_64 + v22 : (uint64_t)a1 + v22 + 480;
                    v24 = *(uint32_u *)v23;
                    if (v24 == 2) {
                        v25 = *(ptr_u *)(v23 + 8);
                        VCALL(v25, 6)(v25);
                        sub_140b5cd40(a1, v21);
                        VCALL(v25, 4)(v25, local_60);
                        if ((uint8_t)sub_1445d8810(*(uint64_u *)local_60, *(uint64_u *)&local_60[8]) == 0) {
                            VCALL(v25, 4)(v25, local_88);
                            v26 = (void *)v4->f0x0_64;
                            v27 = (uint64_t)local_88;
                            ((fn_t)*(uint64_u *)(((char *)(v26)) + 56))(v4, v27);
                            goto L_b6;
                        }
                        v28 = 0;
                    } else if (v24 != 0) {
                        v28 = 0;
                    } else {
                        v29 = *(uint8_t *)(v23 + 16);
                        v30 = *(uint64_u *)(v23 + 8);
                        *(uint64_u *)local_88 = v30;
                        *(uint64_u *)&local_88[8] = v29;
                        v31 = sub_1445d8810(v30, v29);
                        if (__builtin_expect(!!((uint8_t)v31 == 0), 1)) {
                            VCALL(v4, 7)(v4, local_88);
                        }
                        v28 = (uint8_t)v31 ^ 1;
                    }
                    if (v21 == 0x100000000) break;
                    v22 = v22 - 24;
                    v21 = v21 - 1;
                } while (v28 == 0);
                if (v28 == 0) {
                    *(uint128_t *)local_88 = 0;
                    v32 = (void *)v4->f0x0_64;
                    v33 = (uint64_t)local_88;
                    ((fn_t)*(uint64_u *)(((char *)(v32)) + 56))(v4, v33);
                }
            } else {
                *(uint128_t *)local_88 = 0;
                v34 = (void *)v4->f0x0_64;
                v35 = (uint64_t)local_88;
                ((fn_t)*(uint64_u *)(((char *)(v34)) + 56))(v4, v35);
            }
        }
    L_b6:
        if ((local_89 & 4) != 0) {
            v36 = a1->f0x40_64;
            *(uint64_u *)&local_88[16] = v36;
            if (__builtin_expect(!!(a2 + 1 >= v36), 1)) {
                *(uint128_t *)local_88 = 0;
                v37 = (void *)v4->f0x0_64;
                v38 = (uint64_t)local_88;
                ((fn_t)*(uint64_u *)(((char *)(v37)) + 72))(v4, v38);
            } else {
                v39 = a2 + 2;
                v40 = a2 * 24 - 360;
                do {
                    v41 = v39 - 1;
                    v42 = v41 > 15 ? a1->f0x48_64 + v40 : (uint64_t)a1 + v40 + 480;
                    v43 = *(uint32_u *)v42;
                    if (__builtin_expect(!!(v43 == 2), 1)) {
                        v44 = *(ptr_u *)(v42 + 8);
                        VCALL(v44, 6)(v44);
                        sub_140b5cd40(a1, v41);
                        VCALL(v44, 4)(v44, local_70);
                        if ((uint8_t)sub_1445d8810(*(uint64_u *)local_70, *(uint64_u *)&local_70[8]) == 0) {
                            VCALL(v44, 4)(v44, local_88);
                            v45 = (void *)v4->f0x0_64;
                            v46 = (uint64_t)local_88;
                            ((fn_t)*(uint64_u *)(((char *)(v45)) + 72))(v4, v46);
                            goto L_b7;
                        }
                        v47 = 0;
                    } else if (v43 != 0) {
                        v47 = 0;
                    } else {
                        v48 = *(uint8_t *)(v42 + 16);
                        v49 = *(uint64_u *)(v42 + 8);
                        *(uint64_u *)local_88 = v49;
                        *(uint64_u *)&local_88[8] = v48;
                        v50 = sub_1445d8810(v49, v48);
                        if ((uint8_t)v50 == 0) {
                            VCALL(v4, 9)(v4, local_88);
                        }
                        v47 = (uint8_t)v50 ^ 1;
                    }
                    if (v39 >= *(uint64_u *)&local_88[16]) break;
                    v39 = v39 + 1;
                    v40 = v40 + 24;
                } while (v47 == 0);
                if (v47 == 0) {
                    *(uint128_t *)local_88 = 0;
                    v51 = (void *)v4->f0x0_64;
                    v52 = (uint64_t)local_88;
                    ((fn_t)*(uint64_u *)(((char *)(v51)) + 72))(v4, v52);
                }
            }
        }
    L_b7:
        if ((local_89 & 8) != 0) {
            v53 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 11))(v4);
            if (v53 == 1) {
                v54 = a1->f0x48_64 + v1 - 408;
                v55 = ((char *)(v2)) + 72;
                for (;;) {
                    if (a2 == 0x100000000) goto L_b8;
                    a2 = a2 - 1;
                    v56 = (void *)(a2 < 16 ? (uint64_t)v55 : v54);
                    if (__builtin_expect(!!(*(uint32_u *)v56 == 2), 1)) {
                        v57 = (void *)0x100000000;
                        v58 = *(ptr_u *)(((char *)(v56)) + 8);
                        VCALL(v58, 6)(v58, v57, v56);
                        break;
                    }
                    v54 = v54 - 24;
                    v55 = ((char *)(v55)) - 24;
                }
            } else {
                if (v53 == 3) {
                    v59 = VCALL(v4, 12)(v4);
                    v60 = a1->f0x40_64;
                    if (v60 == 0) goto L_b8;
                    a2 = 0;
                    v61 = (struct s_140b5cd40_33 *)(a1->f0x48_64 - 384);
                    v62 = ((struct s_1400262f0_0 *)(((char *)((void *)a1)) + 96));
                    v63 = 0;
                    do {
                        v64 = a2 < 16 ? v62 : v61;
                        if (v64->f0x0_32 != 2) goto continue_b74;
                        if (v63 == (uint8_t)v59) {
                            v58 = (void *)v64->f0x8_64;
                            goto L_b68;
                        }
                        v63 = v63 + 1;
                    continue_b74:
                        a2 = a2 + 1;
                        v61 = ((struct s_1400262f0_0 *)(((char *)((void *)v61)) + 24));
                        v62 = ((struct s_1400262f0_0 *)(((char *)((void *)v62)) + 24));
                    } while (v60 != a2);
                    goto L_b8;
                }
                if (v53 != 2) goto L_b8;
                v65 = a1->f0x40_64;
                v66 = (void *)(a1->f0x48_64 + v1 - 360);
                v67 = ((char *)(v2)) + 120;
                for (;;) {
                    a2 = a2 + 1;
                    if (a2 >= v65) goto L_b8;
                    v68 = a2 < 16 ? v67 : v66;
                    v66 = ((char *)(v66)) + 24;
                    if (*(uint32_u *)v68 == 2) {
                        v58 = *(ptr_u *)(((char *)(v68)) + 8);
                        VCALL(v58, 6)(v58, v66, v68);
                        break;
                    }
                    v67 = ((char *)(v67)) + 24;
                }
            }
        L_b68:
            sub_140b5cd40(a1, a2);
            VCALL(v4, 13)(v4, v58);
        }
    L_b8:
        if (v4->f0x10_8 == 0) {
            VCALL(v4, 3)(v4);
        }
    } else if (v4->f0x10_8 == 0) {
        VCALL(v4, 3)(v4); return;
    }
    return;
}

void class_146639910::vf3()
{
    uint64_t v1, v3, v12;
    uint8_t v2, v16, v18, v21, v22, v31;
    uint32_t v4, v9, v10, v17;
    void *v5, *v7, *v8, *v23, *v24, *v25, *v28, *v29;
    uint32_t v6;
    uint64_t v11, v13, v14, v15, v19, v20, v26, v27, v30;

    if (this->f0x10_8 != 0) {
        return;
    }
    v1 = this->f0x38_64;
    if ((((this->f0x20_8 & 0x1f) == 0) & (v1 == 0)) == 0) {
        v2 = this->f0x34_8;
        if ((v2 & 2) != 0) {
            v3 = -v1;
            sub_1445d7cb0(((struct s_140a07ae0_0 *)(((char *)((void *)this)) + 32)), ((char *)((void *)this)) + 64, v3 < 0 ? v1 : v3, this->f0x30_32 & 0x1f);
        } else {
            v4 = this->f0x30_32 & 0x1f;
            if (__builtin_expect(!!((v2 & 1) == 0), 1)) {
                v5 = ((char *)((void *)this)) + 64;
            } else {
                v6 = -(uint32_t)v1;
                v5 = ((char *)((void *)this)) + 64;
                v1 = v6 < 0 ? (uint32_t)v1 : (uint32_t)v6;
            }
            sub_140b5d5b0(((struct s_140a07ae0_0 *)(((char *)((void *)this)) + 32)), v5, v1, v4);
        }
    }
    v7 = ((char *)((void *)this)) + 92;
    v8 = ((char *)(v7)) - this->f0x28_64;
    for (;;) {
        v9 = this->f0x20_32;
        v10 = v9 & 0x1f;
        if ((uint64_t)v8 >= v10) break;
        v11 = this->f0x28_64 - 1;
        *(uint8_t *)v11 = 48;
        this->f0x28_64 = v11;
        v8 = ((char *)(v8)) + 1;
    }
    if (v10 == 0) {
        this->f0x24_8 = (this->f0x24_8 & 0x80) | 0x20;
    }
    v12 = this->f0x38_64;
    if (v12 < 0) {
        v13 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
        if ((this->f0x24_8 & 0x7f) == 48) {
            v14 = (uint64_t)v7 - this->f0x28_64;
            if (v14 < (uint64_t)(int32_t)(((v9 >> 5) & 0x1f) - (((this->f0x26_8 & 2) >> 1) | ((int8_t)this->f0x25_8 < 0)))) {
                do {
                    v14 = v14 + 1;
                    v15 = this->f0x28_64 - 1;
                    v16 = (int8_t)(this->f0x24_8 << 1) >> 1;
                    this->f0x28_64 = v15;
                    *(uint8_t *)v15 = v16;
                } while (v14 < (uint64_t)(int32_t)(((this->f0x20_32 >> 5) & 0x1f) - (((this->f0x26_8 & 2) >> 1) | ((int8_t)this->f0x25_8 < 0))));
                v13 = this->f0x38_64 >> 63;
            }
        }
        ((void (*)(FD_ANYARGS))sub_1445d8230)(this, v13,   &v12);
    } else {
        v17 = this->f0x30_32 & 0x1f;
        if (__builtin_expect(!!((v17 == 16 || v17 == 8) && v12 != 0), 0)) {
            v18 = this->f0x26_8;
            if (__builtin_expect(!!((v18 & 8) != 0), 0)) {
                v12 = this->f0x28_64;
                if (v17 == 16) {
                    v19 = v12 - 1;
                    *(uint8_t *)v19 = ((~v18 & 1) << 5) | 0x58;
                    this->f0x28_64 = v19;
                    v12 = this->f0x28_64;
                }
                v20 = v12 - 1;
                this->f0x28_64 = v20;
                *(uint8_t *)v20 = 48;
            }
        }
    }
    v21 = this->f0x26_8;
    v22 = v21;
    if (__builtin_expect(!!((v21 & 2) != 0 && (int8_t)this->f0x25_8 > -1), 0)) {
        this->f0x24_8 = (this->f0x24_8 & 0x80) | 0x20;
        if ((this->f0x34_8 & 1) != 0 && (int64_t)this->f0x38_64 >= 0) {
            v23 = (void *)this->f0x28_64;
            v24 = ((char *)(v23)) - 1;
            this->f0x28_64 = (uint64_t)v24;
            *(uint8_t *)v24 = 32;
            v22 = this->f0x26_8;
        }
    }
    v25 = (void *)this->f0x28_64;
    v26 = (this->f0x20_32 >> 5) & 0x1f;
    v27 = (uint64_t)v7 - (uint64_t)v25;
    if ((v22 & 4) != 0) {
        if (v27 >= v26) {
            this->f0x10_8 = 1;
            return;
        }
        v28 = ((char *)(v7)) - v26;
        memmove(v28, v25, v27);
        this->f0x28_64 = (uint64_t)v28;
        v29 = ((char *)((void *)this)) - v26;
        while (v27 < ((this->f0x20_32 >> 5) & 0x1f)) {
            *(uint8_t *)(((char *)(v29)) + v27 + 92) = (int8_t)(this->f0x24_8 << 1) >> 1;
            v27 = v27 + 1;
        }
    } else if (v27 < v26) {
        for (;;) {
            v27 = v27 + 1;
            v30 = this->f0x28_64 - 1;
            v31 = (int8_t)(this->f0x24_8 << 1) >> 1;
            this->f0x28_64 = v30;
            *(uint8_t *)v30 = v31;
            if (v27 >= ((this->f0x20_32 >> 5) & 0x1f)) break;
        }
    }
    this->f0x10_8 = 1;
    return;
}

void sub_140b5d5b0(struct s_140b5d5b0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v6;
    uint32_t v2, v3, v5;
    void *v4, *v8, *v10;
    uint8_t v7, v9;

    v1 = (a1->f0x6_8 & 1) != 0 ? (uint64_t)"0123456789ABCDEF" : (uint64_t)"0123456789abcdef";
    if (__builtin_expect(!!((uint32_t)(a4 - 17) < 0xfffffff1), 0)) {
        return;
    }
    v2 = a3;
    v3 = (uint32_t)a4 != 10 ? 1000 : ((a1->f0x5_8 & 0x7f) == 0 ? (uint32_t)1000 : 3);
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        if (v4 == a2) break;
        v5 = v2 / (uint32_t)a4;
        v6 = v2 % (uint32_t)a4;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v7 = a1->f0x5_8;
            v8 = ((char *)(v4)) - 1;
            a1->f0x8_64 = (uint64_t)v8;
            *(uint8_t *)v8 = (int8_t)(v7 << 1) >> 1;
            v4 = (void *)a1->f0x8_64;
            v3 = 3;
        }
        v9 = *(uint8_t *)(v1 + v6);
        v10 = ((char *)(v4)) - 1;
        a1->f0x8_64 = (uint64_t)v10;
        *(uint8_t *)v10 = v9;
        if (v2 >= (uint32_t)a4) {
            v2 = v5;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    return;
}

struct class_146639ab0 *class_146639ab0::ctor(struct s_140001830_35 *a2)
{
    uint64_t v1;

    this->vt = ((struct class_146639ab0_vtbl *)((void *)&g_146639ab0));
    this->f0x8_16 = 37;
    this->f0xa_32 = 0xffff0000;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    v1 = ((uint64_t)this + 487) & 0xfffffffffffffff8;
    *(uint128_u *)(((char *)((void *)this)) + 40) = *(uint128_u *)a2;
    this->f0x38_64 = a2->f0x10_64;
    this->f0x1e0_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x3e8_64 = v1 + 8;
    this->f0x3f0_64 = (uint64_t)this - v1 + 992;
    return this;
}

void sub_140b5d6c0(struct s_140b5d6c0_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    uint32_t v4;
    struct class_14663bde0 *v5;

    v1 = (void *)(a1->f0x0_64 & 0xfffffffffffffffc);
    v2 = ((uint64_t)(sub_140d07580(sub_1451fa680(((struct s_1400262f0_0 *)(a1))), a3, 0)));
    VCALL(a2, 1)(a2, v2 + 12, a3);
    a1->f0x0_64 = ((uint32_t)a1->f0x0_64 & 3) | v2;
    v3 = ((char *)(v1)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (__builtin_expect(!!(v4 == 1), 0)) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v1); return;
    }
    return;
}

void class_146639ab0::sub_140b5d740(void *a2)
{
    struct class_14663bde0 *v1;
    struct class_146639910 *v2, *v3;
    int64_t v4;

    for (;;) {
        if ((uint8_t)sub_14544b360(this) == 0) break;
        if (__builtin_expect(!!(this->f0x3f0_64 < 96), 0)) {
            v1 = (struct class_14663bde0 *)this->f0x1e0_64;
            if (v1 == NULL) {
                v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            }
            v2 = (struct class_146639910 *)v1->vt->vf9__purecall(v1, 96, 8, 0);
        } else {
            v2 = (struct class_146639910 *)this->f0x3e8_64;
            v3 = (struct class_146639910 *)((((uint64_t)v2 + 95) & 0xfffffffffffffff8) + 8);
            this->f0x3e8_64 = (uint64_t)v3;
            v4 = (uint64_t)v3 - (uint64_t)this;
            this->f0x3f0_64 = v4 - 488 < 513 ? 1000 - v4 : 0;
        }
        if (v2 != NULL) {
            ((struct class_146639910 *)(v2))->ctor_2(this, *(uint32_u *)a2);
        }
        sub_140a079f0(this, v2, 1);
    }
    this->f0x9_8 = this->f0x9_8 + 1;
    return;
}

struct class_146639910 *class_146639910::ctor_2(struct class_146639ab0 *a2, uint32_t a3)
{
    struct class_146639910 *self = this;
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_14663bf00));
    self->f0x8_64 = (uint64_t)a2;
    self->f0x10_8 = 0;
    sub_140a07ae0(((struct s_140a07ae0_0 *)(((char *)((void *)self)) + 32)));
    self->vt = ((struct class_146639910_vtbl *)((void *)&g_146639910));
    self->f0x18_64 = (uint64_t)&g_146639990;
    self->f0x30_32 = (self->f0x30_32 & 0xffffffe0) | 0xa;
    self->f0x34_8 = self->f0x34_8 & 0xfc;
    self->f0x38_64 = a3;
    self->f0x28_64 = (uint64_t)&self->f0x5c_8;
    self->f0x5c_8 = 0;
    return self;
}

void *class_146639ab0::dtor()
{
    uint64_t v1, v3, v7, v8;
    void *v2, *v5, *v6, *v9;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v10;

    this->vt = ((struct class_146639ab0_vtbl *)((void *)&g_146639ab0));
    v1 = this->f0x40_64;
    if (v1 == 0) {
        v2 = (void *)&g_146639ab0;
        v3 = this->f0x48_64;
        if (v3 != 0) {
            v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            return ((void *)(v4->vt->vf12__purecall(v4, v3)));
        }
        return v2;
    }
    v5 = ((char *)((void *)this)) + 488;
    v6 = ((char *)((void *)this)) + 1000;
    v7 = 0xfffffffffffffe80;
    v8 = 0;
    do {
        v2 = (void *)(v8 > 15 ? this->f0x48_64 + v7 : (uint64_t)this + v7 + 480);
        if (*(uint32_u *)v2 != 2 || *(uint8_t *)(((char *)(v2)) + 16) != 1) goto continue_b7;
        v9 = *(ptr_u *)(((char *)(v2)) + 8);
        if (v9 == NULL) goto continue_b7;
        v2 = (void *)VCALL(v9, 0)(v9, 0);
        if (__builtin_expect(!!((uint64_t)v5 > (uint64_t)v9 || (uint64_t)v6 <= (uint64_t)v9), 0)) {
            v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v2 = (void *)v10->vt->vf12__purecall(v10, v9);
        }
    continue_b7:
        v8 = v8 + 1;
        v7 = v7 + 24;
    } while (v1 != v8);
    v3 = this->f0x48_64;
    if (v3 != 0) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        return ((void *)(v4->vt->vf12__purecall(v4, v3)));
    }
    return v2;
}
