#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c725c0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004b40.h"
#include "unsorted/140008d70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140013790.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140054560.h"
#include "unsorted/140057970.h"
#include "unsorted/140093420.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/14052f4e0.h"
#include "unsorted/14052f5c0.h"
#include "unsorted/144372b10.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e7b020.h"
#include "unsorted/144eca5f0.h"
#include "unsorted/144faf710.h"
#include "unsorted/144fc99c0.h"
#include "unsorted/145f0a0b0.h"

void class_1463d19b0::vf1()
{
    void *v1, *v4, *v6, *v8, *v15, *v22, *v25, *v27, *v29, *v36, *v43, *v46, *v48, *v50, *v57, *v64, *v67,
        *v69, *v71, *v78;
    uint32_t v2, v3, v5, v7, v9, v10, v11, v13, v14, v17, v18, v19, v20, v21, v23, v24, v26, v28, v30,
        v31, v32, v34, v35, v38, v39, v40, v41, v42, v44, v45, v47, v49, v51, v52, v53, v55, v56, v59,
        v60, v61, v62, v63, v65, v66, v68, v70, v72, v73, v74, v76, v77, v80, v81, v82, v83, v84;
    uint128_t v12, v16, v33, v37, v54, v58, v75, v79;

    ((struct class_1465e3fe0 *)((struct class_1465e3fe0 *)this))->vf1();
    v1 = ((char *)((void *)this)) + 200;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0xbc_32;
    if (v2 != 0) {
        v3 = this->f0xa8_32;
        if (v3 != 0) {
            v4 = (void *)this->f0xc0_64;
            v5 = v3;
            v6 = v4;
            for (;;) {
                if (v5 != 0) {
                    v7 = *(uint32_u *)v6;
                    v8 = (void *)this->f0xb0_64;
                    v9 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
                    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                    v11 = (v10 >> 16) ^ v10;
                    v12 = (uint8_t)v11 & 0x7f;
                    v13 = v11 >> 7;
                    for (;;) {
                        v14 = v13 & (v5 - 1);
                        v15 = ((char *)(v8)) + (uint64_t)v14 * 272;
                        v16 = *(uint128_t *)v15;
                        v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v17 != 0) {
                            v18 = (uint16_t)v17;
                            do {
                                v19 = ctz32(v18);
                                if (*(uint32_u *)(((char *)(v15)) + 16 + (v19 << 4)) != v7) goto continue_140c72a02;
                                v20 = v19 | (v14 << 4);
                                if (v20 == -1) goto break_b14;
                                sub_140c73160(((struct s_140c73160_0 *)(((char *)((void *)this)) + 168)), v20);
                                goto break_b14;
                            continue_140c72a02:
                                v21 = (v18 - 1) & v18;
                                v18 = v21;
                            } while (v18 != 0);
                        }
                        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                        v13 = v14 + 1;
                    }
                }
            break_b14:
                v6 = ((char *)(v6)) + 4;
                if ((uint64_t)v6 == (uint64_t)v4 + ((uint64_t)v2 << 2)) break;
                v5 = this->f0xa8_32;
            }
        }
    }
    this->f0xbc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v22 = ((char *)((void *)this)) + 264;
    sub_140004b40(((struct s_140004b40_0 *)(v22)));
    v23 = this->f0xfc_32;
    if (v23 != 0) {
        v24 = this->f0xe8_32;
        if (v24 != 0) {
            v25 = (void *)this->f0x100_64;
            v26 = v24;
            v27 = v25;
            for (;;) {
                if (v26 != 0) {
                    v28 = *(uint32_u *)v27;
                    v29 = (void *)this->f0xf0_64;
                    v30 = ((v28 >> 16) ^ v28) * 0x85ebca6b;
                    v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                    v32 = (v31 >> 16) ^ v31;
                    v33 = (uint8_t)v32 & 0x7f;
                    v34 = v32 >> 7;
                    for (;;) {
                        v35 = v34 & (v26 - 1);
                        v36 = ((char *)(v29)) + (uint64_t)v35 * 272;
                        v37 = *(uint128_t *)v36;
                        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16(v33, v33, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v38 != 0) {
                            v39 = (uint16_t)v38;
                            do {
                                v40 = ctz32(v39);
                                if (*(uint32_u *)(((char *)(v36)) + 16 + (v40 << 4)) != v28) goto continue_140c72a26;
                                v41 = v40 | (v35 << 4);
                                if (v41 == -1) goto break_b25;
                                sub_140c73160(((struct s_140c73160_0 *)(((char *)((void *)this)) + 232)), v41);
                                goto break_b25;
                            continue_140c72a26:
                                v42 = (v39 - 1) & v39;
                                v39 = v42;
                            } while (v39 != 0);
                        }
                        if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) break;
                        v34 = v35 + 1;
                    }
                }
            break_b25:
                v27 = ((char *)(v27)) + 4;
                if ((uint64_t)v27 == (uint64_t)v25 + ((uint64_t)v23 << 2)) break;
                v26 = this->f0xe8_32;
            }
        }
    }
    this->f0xfc_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v22)));
    v43 = ((char *)((void *)this)) + 328;
    sub_140004b40(((struct s_140004b40_0 *)(v43)));
    v44 = this->f0x13c_32;
    if (v44 != 0) {
        v45 = this->f0x128_32;
        if (v45 != 0) {
            v46 = (void *)this->f0x140_64;
            v47 = v45;
            v48 = v46;
            for (;;) {
                if (v47 != 0) {
                    v49 = *(uint32_u *)v48;
                    v50 = (void *)this->f0x130_64;
                    v51 = ((v49 >> 16) ^ v49) * 0x85ebca6b;
                    v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                    v53 = (v52 >> 16) ^ v52;
                    v54 = (uint8_t)v53 & 0x7f;
                    v55 = v53 >> 7;
                    for (;;) {
                        v56 = v55 & (v47 - 1);
                        v57 = ((char *)(v50)) + (uint64_t)v56 * 272;
                        v58 = *(uint128_t *)v57;
                        v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v59 != 0) {
                            v60 = (uint16_t)v59;
                            do {
                                v61 = ctz32(v60);
                                if (*(uint32_u *)(((char *)(v57)) + 16 + (v61 << 4)) != v49) goto continue_140c72a4a;
                                v62 = v61 | (v56 << 4);
                                if (v62 == -1) goto break_b36;
                                sub_140c73160(((struct s_140c73160_0 *)(((char *)((void *)this)) + 296)), v62);
                                goto break_b36;
                            continue_140c72a4a:
                                v63 = (v60 - 1) & v60;
                                v60 = v63;
                            } while (v60 != 0);
                        }
                        if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) break;
                        v55 = v56 + 1;
                    }
                }
            break_b36:
                v48 = ((char *)(v48)) + 4;
                if ((uint64_t)v48 == (uint64_t)v46 + ((uint64_t)v44 << 2)) break;
                v47 = this->f0x128_32;
            }
        }
    }
    this->f0x13c_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v43)));
    v64 = ((char *)((void *)this)) + 392;
    sub_140004b40(((struct s_140004b40_0 *)(v64)));
    v65 = this->f0x17c_32;
    if (v65 == 0) {
        this->f0x17c_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v64))); return;
    }
    v66 = this->f0x168_32;
    if (v66 == 0) {
        this->f0x17c_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v64))); return;
    }
    v67 = (void *)this->f0x180_64;
    v68 = v66;
    v69 = v67;
    for (;;) {
        if (v68 != 0) {
            v70 = *(uint32_u *)v69;
            v71 = (void *)this->f0x170_64;
            v72 = ((v70 >> 16) ^ v70) * 0x85ebca6b;
            v73 = ((v72 >> 13) ^ v72) * 0xc2b2ae35;
            v74 = (v73 >> 16) ^ v73;
            v75 = (uint8_t)v74 & 0x7f;
            v76 = v74 >> 7;
            for (;;) {
                v77 = v76 & (v68 - 1);
                v78 = ((char *)(v71)) + (uint64_t)v77 * 272;
                v79 = *(uint128_t *)v78;
                v80 = movemask8x16(v_eq8x16(v79, v_shuffle8x16(v75, v75, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v80 != 0) {
                    v81 = (uint16_t)v80;
                    do {
                        v82 = ctz32(v81);
                        if (*(uint32_u *)(((char *)(v78)) + 16 + (v82 << 4)) != v70) goto continue_140c72a6e;
                        v83 = v82 | (v77 << 4);
                        if (v83 == -1) goto break_b47;
                        sub_140c73160(((struct s_140c73160_0 *)(((char *)((void *)this)) + 360)), v83);
                        goto break_b47;
                    continue_140c72a6e:
                        v84 = (v81 - 1) & v81;
                        v81 = v84;
                    } while (v81 != 0);
                }
                if (movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0)) != 0) break;
                v76 = v77 + 1;
            }
        }
    break_b47:
        v69 = ((char *)(v69)) + 4;
        if ((uint64_t)v69 == (uint64_t)v67 + ((uint64_t)v65 << 2)) break;
        v68 = this->f0x168_32;
    }
    this->f0x17c_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v64))); return;
}

void class_1465e3fe0::vf1()
{
    void *v1, *v3, *v7, *v11, *v16, *v17, *v19, *v22, *v26, *v28, *v33, *v34, *v36, *v39;
    uint32_t v2, v6, v10, v15, v21, v23, v25, v27, v32, v38, v40, v42;
    uint64_t v4, v8, v12, v20, v29, v37;
    int32_t v5, v9, v13, v14, v30, v31;
    struct s_140c72aa0_32 *v18;
    struct s_140c72aa0_33 *v24;
    struct s_140c72aa0_34 *v35;
    struct s_140c72aa0_35 *v41;

    v1 = ((char *)((void *)this)) + 40;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x6c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)this->f0x70_64;
        v4 = 0;
        for (;;) {
            v5 = *(uint32_u *)(((char *)(v3)) + v4);
            if (v5 < (int32_t)this->f0xc_32) {
                sub_144372b10(((struct s_144372b10_0 *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(uint32_t)v5 << 3)))));
            }
            v4 = v4 + 4;
            if ((uint64_t)v2 << 2 == v4) break;
        }
    }
    this->f0x6c_32 = 0;
    v6 = this->f0x7c_32;
    if (v6 != 0) {
        v7 = (void *)this->f0x80_64;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)(v7)) + v8);
            if (v9 < (int32_t)this->f0xc_32) {
                sub_140c72f70(((struct s_14000bb80_33 *)(*(uint64_u *)(this->f0x10_64 + ((uint64_t)(uint32_t)v9 << 3)))));
            }
            v8 = v8 + 4;
        } while ((uint64_t)v6 << 2 != v8);
    }
    v10 = this->f0x8c_32;
    if (v10 != 0) {
        v11 = (void *)this->f0x90_64;
        v12 = 0;
        do {
            v13 = *(uint32_u *)(((char *)(v11)) + v12);
            v14 = this->f0xc_32;
            if (v13 >= v14) goto continue_b14;
            v15 = v14 - 1;
            if (v15 != (uint32_t)v13) {
                v16 = (void *)this->f0x10_64;
                v17 = ((char *)(v16)) + ((uint64_t)(uint32_t)v13 << 3);
                v18 = ((struct s_1400189b0_35 *)(*(ptr_u *)v17));
                v19 = ((char *)(v16)) + ((uint64_t)v15 << 3);
                v20 = *(uint64_u *)v19;
                *(uint64_u *)v17 = v20;
                *(uint64_u *)v19 = 0;
                if (v18 != NULL) {
                    v21 = v18->f0x10_32;
                    v18->f0x10_32 = v21 - 1;
                    if (v21 == 1) {
                        VCALL(v18, 0)(v18, 1, v16, v20);
                    }
                }
            }
            v22 = (void *)this->f0x10_64;
            v23 = this->f0xc_32 - 1;
            this->f0xc_32 = v23;
            v24 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v22)) + ((uint64_t)v23 << 3))));
            if (v24 == NULL) goto continue_b14;
            v25 = v24->f0x10_32;
            v24->f0x10_32 = v25 - 1;
            if (v25 == 1) {
                VCALL(v24, 0)(v24, 1);
            }
        continue_b14:
            v12 = v12 + 4;
        } while ((uint64_t)v10 << 2 != v12);
    }
    this->f0x7c_32 = 0;
    this->f0x8c_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    v26 = ((char *)((void *)this)) + 72;
    sub_140004b40(((struct s_140004b40_0 *)(v26)));
    v27 = this->f0x9c_32;
    if (v27 == 0) {
        this->f0x9c_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v26))); return;
    }
    v28 = (void *)this->f0xa0_64;
    v29 = 0;
    do {
        v30 = *(uint32_u *)(((char *)(v28)) + v29);
        v31 = this->f0x1c_32;
        if (v30 >= v31) goto continue_b23;
        v32 = v31 - 1;
        if (v32 != (uint32_t)v30) {
            v33 = (void *)this->f0x20_64;
            v34 = ((char *)(v33)) + ((uint64_t)(uint32_t)v30 << 3);
            v35 = ((struct s_1400189b0_35 *)(*(ptr_u *)v34));
            v36 = ((char *)(v33)) + ((uint64_t)v32 << 3);
            v37 = *(uint64_u *)v36;
            *(uint64_u *)v34 = v37;
            *(uint64_u *)v36 = 0;
            if (v35 != NULL) {
                v38 = v35->f0x10_32;
                v35->f0x10_32 = v38 - 1;
                if (v38 == 1) {
                    VCALL(v35, 0)(v35, 1, v33, v37);
                }
            }
        }
        v39 = (void *)this->f0x20_64;
        v40 = this->f0x1c_32 - 1;
        this->f0x1c_32 = v40;
        v41 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v39)) + ((uint64_t)v40 << 3))));
        if (v41 == NULL) goto continue_b23;
        v42 = v41->f0x10_32;
        v41->f0x10_32 = v42 - 1;
        if (v42 == 1) {
            VCALL(v41, 0)(v41, 1);
        }
    continue_b23:
        v29 = v29 + 4;
    } while ((uint64_t)v27 << 2 != v29);
    this->f0x9c_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v26))); return;
}

struct class_1465e8f48 *class_1465e8f48::vf0(uint32_t a2)
{
    ((struct class_146209118 *)((struct class_146209118 *)this))->ctor_8();
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef30)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef30)), this);
        }
    }
    return this;
}

struct class_1465e3ff8 *class_1465e3ff8::deleting_dtor(uint32_t a2)
{
    struct s_140c72cf0_32 *v1;
    void *v2, *v3;
    struct s_140c72cf0_33 *v4;
    uint32_t v5;

    v1 = (struct s_140c72cf0_32 *)this->f0x48_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1->f0x4_32 = 0;
        v2 = (void *)v1->f0x8_64;
        if (((v2 == NULL) | ((uint64_t)v1 + 16 == (uint64_t)v2)) == 0) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        v1->f0x0_32 = 3;
        v1->f0x8_64 = 0;
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef78)), ((uint64_t)(v1))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v1)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef78)), v1);
        }
    }
    v3 = (void *)this->f0x40_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (struct s_140c72cf0_33 *)this->f0x18_64;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v5 = v4->f0x10_32;
        v4->f0x10_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    this->vt = ((struct class_1465e3ff8_vtbl *)((void *)&g_146209118));
    sub_144faf870(((struct class_146209118 *)(this)));
    if (a2 != 0) {
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef60)), ((uint64_t)(this))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef60)), this);
        }
    }
    return this;
}

void class_146209118::ctor_8()
{
    void *v1, *v8;
    uint32_t v2, v5, v7, v9;
    uint64_t v3, v10;
    struct s_140c72e10_33 *v4;
    struct s_140c72e10_32 *v6;
    struct s_14052f5c0_0 *v11;

    v1 = (void *)this->f0x80_64;
    v2 = this->f0x7c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = 0;
        do {
            v4 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v1)) + v3)));
            if (v4 == NULL) goto continue_b19;
            v5 = v4->f0x10_32;
            v4->f0x10_32 = v5 - 1;
            if (v5 == 1) {
                VCALL(v4, 0)(v4, 1);
            }
        continue_b19:
            v3 = v3 + 8;
        } while ((uint64_t)v2 << 3 != v3);
        v1 = (void *)this->f0x80_64;
    }
    this->f0x7c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x78_32 = 0;
    this->f0x80_64 = 0;
    v6 = (struct s_140c72e10_32 *)this->f0x70_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0x10_32;
        v6->f0x10_32 = v7 - 1;
        if (v7 == 1) {
            VCALL(v6, 0)(v6, 1);
        }
    }
    v8 = (void *)this->f0x28_64;
    v9 = this->f0x24_32;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = ((struct s_14052f5c0_0 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if (v11 == NULL) goto continue_b9;
            sub_14052f5c0(v11);
            if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef48)), ((uint64_t)(v11))) == 0), 0)) {
                sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v11)));
            } else {
                sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef48)), v11);
            }
        continue_b9:
            v10 = v10 + 8;
        } while ((uint64_t)v9 << 3 != v10);
        v8 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (__builtin_expect(!!(((v8 == NULL) | ((uint64_t)this + 48 == (uint64_t)v8)) == 0), 0)) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x20_32 = 4;
    this->f0x28_64 = 0;
    this->vt = ((struct class_146209118_vtbl *)((void *)&g_146209118));
    sub_144faf870(this); return;
}

void sub_140c72f70(struct s_140c72f70_0 *a1)
{
    void *v1, *v2, *v4, *v8, *v11, *v12, *v14, *v15, *v16;
    uint32_t v3;
    uint64_t v5, v6, v7, v13, v19, v20, v21;
    struct s_14052f5c0_0 *v9, *v10, *v17, *v18;
    struct s_14052f5c0_0 *v22;

    v1 = ((char *)((void *)a1)) + 80;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (void *)a1->f0x28_64;
    v3 = a1->f0x24_32;
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        for (;;) {
            v4 = ((char *)(v2)) + v6;
            if ((uint8_t)sub_144e7b620(((struct s_144e7b620_0 *)(*(uint64_u *)v4))) == 0) break;
            v6 = v6 + 8;
            if (__builtin_expect(!!(v5 == v6), 1)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
            }
        }
        if (v5 - 8 != v6) {
            v7 = v6 + 8;
            for (;;) {
                v8 = ((char *)(v2)) + v7;
                if ((uint8_t)sub_144e7b620(((struct s_144e7b620_0 *)(*(uint64_u *)v8))) != 0) {
                    v9 = ((struct s_14052f5c0_0 *)(*(ptr_u *)v4));
                    v10 = ((struct s_14052f5c0_0 *)(*(ptr_u *)v8));
                    if (v9 != v10) {
                        *(uint64_u *)v8 = 0;
                        *(ptr_u *)v4 = v10;
                        if (v9 != NULL) {
                            sub_14052f5c0(v9);
                            if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef48)), ((uint64_t)(v9))) == 0) {
                                sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v9)));
                            } else {
                                sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef48)), v9);
                            }
                        }
                    }
                    v4 = ((char *)(v4)) + 8;
                }
                v7 = v7 + 8;
                if (v5 == v7) break;
            }
        }
    }
    v11 = ((char *)(v2)) + ((uint64_t)v3 << 3);
    if (v4 == v11) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v12 = (void *)a1->f0x28_64;
    v13 = a1->f0x24_32;
    v14 = ((char *)(v12)) + (v13 << 3);
    if (__builtin_expect(!!(v14 != v11), 0)) {
        v15 = v4;
        v16 = v11;
        do {
            v17 = ((struct s_14052f5c0_0 *)(*(ptr_u *)v15));
            v18 = ((struct s_14052f5c0_0 *)(*(ptr_u *)v16));
            if (v17 == v18) goto continue_b32;
            *(uint64_u *)v16 = 0;
            *(ptr_u *)v15 = v18;
            if (v17 != NULL) {
                sub_14052f5c0(v17);
                sub_145f0a0b0(v17);
            }
        continue_b32:
            v16 = ((char *)(v16)) + 8;
            v15 = ((char *)(v15)) + 8;
        } while (v16 != v14);
        v12 = (void *)a1->f0x28_64;
        v13 = a1->f0x24_32;
    }
    v19 = (uint64_t)v11 - (uint64_t)v4;
    v20 = (v19 >> 3) & 0xffffffff;
    if (v20 == 0) {
        a1->f0x24_32 = (uint32_t)v13 - (uint32_t)(v19 >> 3);
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v21 = -(v20 << 3);
    do {
        v22 = ((struct s_14052f5c0_0 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) + v21)));
        if (v22 == NULL) goto continue_b18;
        sub_14052f5c0(v22);
        if (__builtin_expect(!!((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149aaef48)), ((uint64_t)(v22))) == 0), 0)) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(v22)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149aaef48)), v22);
        }
    continue_b18:
        v21 = v21 + 8;
    } while (v21 != 0);
    v13 = a1->f0x24_32;
    a1->f0x24_32 = (uint32_t)v13 - (uint32_t)(v19 >> 3);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140c73160(struct s_140c73160_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v25, v27, v28, v37, v41;
    uint64_t v4, v6, v14, v19, v21, v22, v29, v30, v36, v38, v39;
    void *v5, *v7, *v20, *v23, *v31, *v32, *v33, *v35;
    uint128_t v8, v26;
    struct s_140c73160_33 *v13;
    struct s_140c73160_35 *v24;
    struct s_140c73160_32 *v34;
    struct s_140c73160_34 *v40;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 272;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v11 - 1;
            local_4c = v12;
            local_48 = v10;
            v13 = ((struct s_140057970_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, (v2 < v18 ? v11 : 0) + (v2 - v18) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b8;
                }
                v13 = ((struct s_140057970_32 *)(((char *)((void *)v13)) + 16));
            }
            v20 = ((char *)(v5)) + (uint64_t)v2 * 272;
            v21 = v3;
            *(uint8_t *)(((char *)(v20)) + v21) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = (v21 << 4) + (uint64_t)v20;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            v23 = (void *)(v22 + 24);
            v24 = ((struct s_1400189b0_35 *)(*(ptr_u *)v23));
            *(uint64_u *)v23 = v13->f0x8_64;
            v13->f0x8_64 = 0;
            if (v24 != NULL) {
                v25 = v24->f0x10_32;
                v24->f0x10_32 = v25 - 1;
                if (v25 == 1) {
                    VCALL(v24, 0)(v24, 1, v20, v13);
                }
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v26 = *(uint128_t *)v7;
            v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
            v19 = v27 == 0 ? 16 : ctz32(v27);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v28 = v19 - 1;
        if (v28 == (uint32_t)v14) {
            v2 = v4;
            v3 = v14;
        } else {
            v29 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v29) = *(uint8_t *)(((char *)(v7)) + v28);
            v30 = v29 << 4;
            v31 = ((char *)(v7)) + ((uint64_t)v28 << 4);
            v32 = ((char *)(v7)) + v30;
            *(uint32_u *)(((char *)(v32)) + 16) = *(uint32_u *)(((char *)(v31)) + 16);
            v33 = ((char *)(v32)) + 24;
            v34 = ((struct s_1400189b0_35 *)(*(ptr_u *)v33));
            v35 = ((char *)(v31)) + 24;
            v36 = *(uint64_u *)v35;
            *(uint64_u *)v33 = v36;
            *(uint64_u *)v35 = 0;
            if (v34 != NULL) {
                v37 = v34->f0x10_32;
                v34->f0x10_32 = v37 - 1;
                if (v37 == 1) {
                    VCALL(v34, 0)(v34, 1, v30, v36);
                }
            }
            v2 = v4;
            v3 = v28;
        }
    L_b8:
        if ((uint32_t)v19 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v38 = v3;
    v39 = (uint64_t)v2 * 272 + (uint64_t)v5;
    *(uint8_t *)(v38 + v39) = 128;
    v40 = ((struct s_1400189b0_35 *)(*(ptr_u *)((v38 << 4) + v39 + 24)));
    if (__builtin_expect(!!(v40 != NULL), 0)) {
        v41 = v40->f0x10_32;
        v40->f0x10_32 = v41 - 1;
        if (v41 == 1) {
            VCALL(v40, 0)(v40, 1, v5);
        }
    }
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
