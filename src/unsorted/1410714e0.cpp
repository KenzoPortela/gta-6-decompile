#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410714e0.h"
#include "unsorted/140014250.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004b660.h"
#include "unsorted/1402024b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd1ac0.h"
#include "unsorted/144de8350.h"

struct class_146546090 *class_146546090::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_140018ce0(this);
    }
    return this;
}

void class_146546090::dtor()
{
    uint32_t v1, v3, v4, v5, v9, v10, v13, v48;
    void *v2, *v8, *v11, *v15, *v17, *v19, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v39,
        *v41, *v43, *v45, *v47, *v51;
    uint64_t v6, v12, v14, v49;
    struct s_141071510_33 *v7;
    struct s_141071510_34 *v16;
    struct s_141071510_35 *v18;
    struct s_141071510_36 *v20;
    struct s_141071510_37 *v22;
    struct s_141071510_38 *v24;
    struct s_141071510_39 *v26;
    struct s_141071510_40 *v28;
    struct s_141071510_41 *v30;
    struct s_141071510_42 *v32;
    struct s_141071510_43 *v34;
    struct s_141071510_44 *v36;
    struct s_141071510_45 *v38;
    struct s_141071510_46 *v40;
    struct s_141071510_47 *v42;
    struct s_141071510_48 *v44;
    struct s_141071510_49 *v46;
    struct s_141071510_32 *v50;

    this->vt = ((struct class_146546090_vtbl *)((void *)&g_146546090));
    v1 = this->f0x70_32;
    v2 = (void *)this->f0x78_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 912 + (v4 & 0xf) * 56;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 912) {
        v7 = ((struct s_140014250_35 *)(((char *)(v2)) + (v6 + 16)));
        for (;;) {
            v8 = (void *)v7->f0x30_64;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8, 1, v7, v6);
            }
            if (v4 == v3) {
                v9 = v3;
            } else {
                v9 = v4 + 1;
                for (;;) {
                    if (v9 >= v3) {
                        if (v9 == v3) {
                            v9 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v9 >> 4) * 912 + (v9 & 0xf)))) break;
                    v9 = v9 + 1;
                }
            }
            v10 = this->f0x70_32;
            v11 = (void *)this->f0x78_64;
            v12 = (uint64_t)(v9 & 0xf) * 56 + ((uint64_t)(v9 >> 4) * 912 + (uint64_t)v2);
            v6 = (uint64_t)(v10 & 0xfffffff) * 912 + (uint64_t)v11;
            if (v12 == v6) {
                v13 = v10;
                v2 = v11;
                break;
            }
            v7 = (struct s_141071510_33 *)(v12 + 16);
            v4 = v9;
        }
    } else {
        v13 = v1;
    }
    if (v13 != 0) {
        v14 = 0;
        do {
            v15 = ((char *)(v2)) + v14;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                v16 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 16)));
                if (v16 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v16->f0x30_64)));
                }
            }
            v17 = ((char *)(v15)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                v18 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 72)));
                if (v18 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v18->f0x30_64)));
                }
            }
            v19 = ((char *)(v15)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                v20 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 128)));
                if (v20 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v20->f0x30_64)));
                }
            }
            v21 = ((char *)(v15)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                v22 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 184)));
                if (v22 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v22->f0x30_64)));
                }
            }
            v23 = ((char *)(v15)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                v24 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 240)));
                if (v24 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v24->f0x30_64)));
                }
            }
            v25 = ((char *)(v15)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
                v26 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 296)));
                if (v26 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v26->f0x30_64)));
                }
            }
            v27 = ((char *)(v15)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
                v28 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 352)));
                if (v28 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v28->f0x30_64)));
                }
            }
            v29 = ((char *)(v15)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
                v30 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 408)));
                if (v30 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v30->f0x30_64)));
                }
            }
            v31 = ((char *)(v15)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                v32 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 464)));
                if (v32 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v32->f0x30_64)));
                }
            }
            v33 = ((char *)(v15)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                v34 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 520)));
                if (v34 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v34->f0x30_64)));
                }
            }
            v35 = ((char *)(v15)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                v36 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 576)));
                if (v36 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v36->f0x30_64)));
                }
            }
            v37 = ((char *)(v15)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                v38 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 632)));
                if (v38 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v38->f0x30_64)));
                }
            }
            v39 = ((char *)(v15)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                v40 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 688)));
                if (v40 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v40->f0x30_64)));
                }
            }
            v41 = ((char *)(v15)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                v42 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 744)));
                if (v42 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v42->f0x30_64)));
                }
            }
            v43 = ((char *)(v15)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                v44 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 800)));
                if (v44 != NULL) {
                    sub_144dd1d70(((struct s_1403b4f50_33 *)(v44->f0x30_64)));
                }
            }
            v45 = ((char *)(v15)) + 15;
            if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b30;
            *(uint8_t *)v45 = 128;
            v46 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v15)) + 856)));
            if (v46 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v46->f0x30_64)));
            }
        continue_b30:
            v14 = v14 + 912;
        } while ((uint64_t)v13 * 912 != v14);
        v2 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    v47 = (void *)this->f0x68_64;
    v48 = this->f0x64_32;
    if (v48 != 0) {
        v49 = 0;
        do {
            v50 = ((struct s_1400193b0_32 *)(*(ptr_u *)(((char *)(v47)) + v49)));
            if (v50 != NULL) {
                sub_144dd1d70(((struct s_1403b4f50_33 *)(v50->f0x30_64)));
            }
            v49 = v49 + 48;
        } while (((uint64_t)v48 << 4) + ((uint64_t)v48 << 5) != v49);
        v47 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v47 != NULL) {
        sub_144d9c130(((uint64_t)(v47)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x24_32 = 0;
    v51 = (void *)this->f0x28_64;
    if ((uint64_t)this + 48 != (uint64_t)v51 && v51 != NULL) {
        sub_144d9c130(((uint64_t)(v51)));
    }
    this->f0x20_32 = 3;
    this->f0x28_64 = 0;
    ((struct class_14633aaf0 *)((struct class_14633aaf0 *)this))->dtor(); return;
}
