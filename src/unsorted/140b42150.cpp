#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b42150.h"
#include "unsorted/1400535c0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/140626740.h"
#include "unsorted/140ae9800.h"
#include "unsorted/140bccd00.h"
#include "unsorted/140c90b30.h"
#include "unsorted/140da9860.h"
#include "unsorted/1442b85f0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1451cabb0.h"

int8_t class_1465cedc0::vf5(uint64_t a2)
{
    sub_140b42170(this, (a2 & 0xffffffffffffff00) | 1);
    return 1;
}

void sub_140b42170(struct class_1465cedc0 *a1, uint32_t a2)
{
    uint32_t v1, v9, v15, v21;
    uint64_t v2, v11, v17, v23;
    struct s_140b42170_34 *v3;
    void *v4, *v6, *v10, *v16, *v22;
    uint8_t v5;
    struct s_140b42170_32 *v7, *v13, *v19;
    struct s_140b42170_35 *v8, *v14, *v20;
    struct s_140b42170_36 *v12;
    struct s_140b42170_37 *v18;
    struct s_140b42170_38 *v24;
    uint64_t local_48;

    v1 = a2;
    v2 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156));
    v3 = (struct s_140b42170_34 *)sub_144d9f7c0(*(uint32_u *)v2);
    if (v3 == NULL) {
        a1->f0x21_8 = 0;
        v4 = ((char *)((void *)a1)) + 33;
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x1eb0_64;
        a1->f0x21_8 = 0;
        if (v6 == NULL) {
            v4 = ((char *)((void *)a1)) + 33;
            v5 = 0;
        } else {
            v5 = 1;
            if (*(uint8_t *)(((char *)(v6)) + 1164) == 0 && (*(uint8_t *)(((char *)(v6)) + 1165) & 1) == 0) {
                v5 = *(uint8_t *)(((char *)(v6)) + 1166);
            }
            if (*(uint8_t *)(((char *)(v6)) + 1161) != 0 || *(uint8_t *)(((char *)(v6)) + 1159) != 0) {
                return;
            }
            if (*(uint8_t *)(((char *)(v6)) + 1160) != 0) {
                return;
            }
            v4 = ((char *)((void *)a1)) + 33;
        }
    }
    sub_140da9860(((struct s_1401eaba0_0 *)(((char *)(sub_1451cada0(*(uint32_u *)v2))) + 1600)));
    v7 = (struct s_140b42170_32 *)a1->f0x10_64;
    if (v7 != NULL) {
        v8 = (struct s_140b42170_35 *)v7->f0x20_64;
        local_48 = (uint64_t)v4;
        do {
            v9 = v8->f0xc_32;
            if (v9 == 0) goto continue_b18;
            v10 = (void *)v8->f0x10_64;
            v11 = 0;
            do {
                v12 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v10)) + v11)));
                if (v12 == NULL) goto continue_b17;
                if ((uint8_t)VCALL(v12, 0)(v12, 0xa5b002e8)   == 0) goto continue_b17;
                v1 = v1;
                if (v5 == 0) {
                    if (a1->f0x20_8 != 1) {
                        if ((uint8_t)sub_140627cb0(((struct s_140627cb0_0 *)(v12))) == 0) {
                            sub_140c90b30(((struct s_140627cb0_0 *)(v12)));
                            a1->f0x20_8 = 0;
                            goto L_b27;
                        }
                        sub_1406282b0(((struct s_140627cb0_0 *)(v12)), 0);
                        a1->f0x20_8 = 0;
                        goto L_b27;
                    }
                } else if ((uint8_t)sub_1442b85f0(((struct s_140627cb0_0 *)(v12)), __noarg) == 0) goto L_b27;
                sub_1406282b0(((struct s_140627cb0_0 *)(v12)), 0);
                *(uint8_t *)v4 = 1;
                a1->f0x20_8 = 0;
                goto L_b27;
            continue_b17:
                v11 = v11 + 8;
            } while ((uint64_t)v9 << 3 != v11);
        continue_b18:
            v8 = (struct s_140b42170_35 *)v8->f0x28_64;
            v1 = v1;
        } while (v8 != NULL);
    }
    if (v5 == 0) {
        a1->f0x20_8 = 0;
    }
L_b27:
    v13 = (struct s_140b42170_32 *)a1->f0x10_64;
    if (v13 == NULL) {
        return;
    }
    v14 = (struct s_140b42170_35 *)v13->f0x20_64;
    for (;;) {
        v15 = v14->f0xc_32;
        if (v15 == 0) goto continue_b34;
        v16 = (void *)v14->f0x10_64;
        v17 = 0;
        do {
            v18 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v16)) + v17)));
            if (v18 == NULL) goto continue_b33;
            if ((uint8_t)VCALL(v18, 0)(v18, 0x2a1cfd65)   != 0) {
                sub_140ae9800(((struct class_1465cec30 *)(v18)));
                goto break_b37;
            }
        continue_b33:
            v17 = v17 + 8;
        } while ((uint64_t)v15 << 3 != v17);
    continue_b34:
        v14 = (struct s_140b42170_35 *)v14->f0x28_64;
        if (v14 == NULL) break;
    }
break_b37:
    v19 = (struct s_140b42170_32 *)a1->f0x10_64;
    if (v19 == NULL) {
        return;
    }
    v20 = (struct s_140b42170_35 *)v19->f0x20_64;
    for (;;) {
        v21 = v20->f0xc_32;
        if (v21 == 0) goto continue_b44;
        v22 = (void *)v20->f0x10_64;
        v23 = 0;
        do {
            v24 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v22)) + v23)));
            if (v24 == NULL) goto continue_b43;
            if ((uint8_t)VCALL(v24, 0)(v24, 0x89ac6d90)   != 0) {
                sub_140bccd00(((struct class_1465cec70 *)(v24)), (uint8_t)v1); return;
            }
        continue_b43:
            v23 = v23 + 8;
        } while ((uint64_t)v21 << 3 != v23);
    continue_b44:
        v20 = (struct s_140b42170_35 *)v20->f0x28_64;
        if (v20 == NULL) {
            return;
        }
    }
}
