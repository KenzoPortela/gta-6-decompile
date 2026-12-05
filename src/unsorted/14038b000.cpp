#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14038b000.h"
#include "unsorted/140019da0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140386b20.h"
#include "unsorted/140388080.h"
#include "unsorted/14038ab60.h"
#include "unsorted/14038abf0.h"
#include "unsorted/140787a70.h"
#include "unsorted/140c3f380.h"
#include "unsorted/140f22be0.h"
#include "unsorted/14100aec0.h"
#include "unsorted/1411e2830.h"
#include "unsorted/1411e2b50.h"
#include "unsorted/141323500.h"
#include "unsorted/1414c0170.h"
#include "unsorted/141502e00.h"
#include "unsorted/141816a70.h"
#include "unsorted/14198c9e0.h"
#include "unsorted/14238b760.h"
#include "unsorted/1432ea800.h"
#include "unsorted/1432ea830.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e68240.h"
#include "unsorted/144e8b4f0.h"

void sub_14038b000(struct s_14038b000_0 *a1, struct s_14038b000_1 *a2, void *a3, struct s_14038b000_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v14, *v20, *v21, *v26, *v27, *v35, *v36;
    struct s_14198c9e0_0 *v2;
    uint8_t v3, v4;
    uint32_t v5, v10, v11, v16, v17, v19, v23, v30, v31, v32, v33, v34, v38;
    struct s_140f22be0_0 *v6;
    struct s_140787a70_0 *v7;
    struct s_14198c9e0_0 *v8;
    struct s_140f22be0_0 *v9;
    uint64_t v12, v22, v28, v29, v39, v40;
    struct s_14038ab60_3 *v13;
    struct s_1411e2830_0 *v15;
    struct s_14038b000_32 *v18;
    struct s_14038b000_33 *v24;
    int32_t v25;
    struct s_1411e2830_0 *v37;
    uint8_t local_128[40];
    uint8_t local_100[16];
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint8_t local_d8[8];
    uint8_t local_d0[32];

    v1 = (void *)sub_144e3bfa0(a3);
    v2 = (struct s_14198c9e0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc6254);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
        v5 = 0;
    } else {
        v6 = (struct s_140f22be0_0 *)sub_14198c9e0(v2, 0x7dcdf36d);
        if (v6 == NULL) {
            v3 = 0;
            v4 = 0;
            v5 = 0;
        } else {
            sub_140f22be0(v6, &local_dc);
            v3 = 1;
            v4 = 1;
            v5 = local_dc;
        }
    }
    v7 = (struct s_140787a70_0 *)a6;
    v8 = (struct s_14198c9e0_0 *)sub_144e8f430(v1, *(uint32_u *)&g_149dc6254);
    if (v8 != NULL) {
        v9 = (struct s_140f22be0_0 *)sub_14198c9e0(v8, 0x46ac052a);
        if (v9 != NULL) {
            sub_140f22be0(v9, &local_e0);
            v10 = local_e0;
            v3 = 1;
            goto L_b8;
        }
    }
    if (v4 == 0) {
        if (((a5 ^ 1) | (a4 == NULL)) == 0) {
            v11 = a1->f0x20_32;
            if (v11 != 0) {
                ((struct class_1467165d0 *)((struct class_1467165d0 *)local_d8))->ctor();
                sub_14238c7a0(((struct s_14000b830_32 *)(a4->f0x20_64)), v11, ((struct s_140c3fa10_1 *)(local_d8)));
                v12 = sub_141323500(((void *)(*(uint64_u *)local_d0)));
                v13 = (struct s_14038ab60_3 *)a7;
                if ((uint8_t)v12 == 0) {
                    v14 = *(ptr_u *)local_d0;
                    local_e8 = 0x1cff95d2;
                    sub_14238c710(((char *)((void *)a1)) + 16, ((void *)(sub_14100b8b0(v14, ((void *)(__noarg))))), v7, v13, ((uint64_t)(&local_e8)));
                    v3 = 1;
                }
                *(ptr_u *)local_d8 = (void *)&g_1467165d0;
                v15 = ((struct class_146501920 *)(*(ptr_u *)local_d0));
                if (v15 == NULL) goto L_b38;
                sub_1411e2830(v15);
                goto L_b38;
            }
        }
        if (a2 == NULL) {
            v16 = 0;
            v13 = (struct s_14038ab60_3 *)a7;
        } else {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_d8))->ctor_69();
            if ((uint8_t)sub_144e68240(((struct s_140300240_0 *)(a2)), ((struct s_144e68240_1 *)(local_d8))) != 0) {
                sub_1432ea830(((void *)(*(uint64_u *)&local_d0[24])), local_100);
                if (*(uint32_u *)local_100 != 0) {
                    sub_1432ea830(((void *)(*(uint64_u *)&local_d0[24])), local_100);
                    v16 = *(uint32_u *)local_100;
                    v13 = (struct s_14038ab60_3 *)a7;
                    goto L_b24;
                }
            }
            v17 = a2->f0x2e0_32;
            v13 = (struct s_14038ab60_3 *)a7;
            if (v17 == 0) {
                v16 = 0;
                goto L_b36;
            }
            v18 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922f20));
            if (v18 == NULL) {
                v16 = 0;
                goto L_b36;
            }
            if (v18->f0x20_8 != 1 || v18->f0x21_8 == 1) {
                v19 = v18->f0x14_32;
                if (v19 == 0) {
                    v16 = 0;
                    goto L_b36;
                }
                v20 = (void *)v18->f0x18_64;
                v21 = *(ptr_u *)&g_14ab83ec0;
                v22 = 0;
                for (;;) {
                    v23 = *(uint32_u *)(((char *)(v20)) + v22);
                    v24 = ((struct s_14038b000_33 *)(((char *)(v21)) + v23));
                    if (*(uint32_u *)((v23 != 0 ? (uint64_t)v24 : (uint64_t)v23) + 32) == v17) break;
                    v22 = v22 + 4;
                    if ((uint64_t)v19 << 2 == v22) {
                        v16 = 0;
                        goto L_b36;
                    }
                }
            } else {
                v25 = v18->f0x14_32 - 1;
                if (v25 < 0) {
                    v16 = 0;
                    goto L_b36;
                }
                v26 = (void *)v18->f0x18_64;
                v27 = *(ptr_u *)&g_14ab83ec0;
                v28 = 0;
                v29 = (uint32_t)v25;
                for (;;) {
                    v30 = (uint32_t)(v28 + v29) >> 1;
                    v31 = *(uint32_u *)(((char *)(v26)) + ((uint64_t)v30 << 2));
                    v24 = ((struct s_14038b000_33 *)(((char *)(v27)) + v31));
                    v32 = *(uint32_u *)((v31 != 0 ? (uint64_t)v24 : (uint64_t)v31) + 32);
                    if (v32 == v17) break;
                    if (v32 > v17) {
                        v29 = v30 - 1;
                    } else {
                        v28 = v30 + 1;
                    }
                    if ((int32_t)v28 > (int32_t)v29) {
                        v16 = 0;
                        goto L_b36;
                    }
                }
            }
            if (v24 == NULL || v24->f0x19_8 != 1) {
                v16 = 0;
                goto L_b36;
            }
            sub_140019da0(*(uint32_u *)(v24->f0x10_64 + 12), local_100);
            v16 = *(uint32_u *)local_100;
        L_b24:
            if (v16 != 0) goto L_b37;
        }
    L_b36:
        v33 = a1->f0x20_32;
        v16 = v33 != 0 ? v33 : v16;
    L_b37:
        local_ec = 0x95fc149b;
        sub_14038ab60(((char *)((void *)a1)) + 28, v16, v7, v13, ((uint64_t)(&local_ec)));
        goto L_b38;
    }
    v10 = 0;
L_b8:
    *(uint32_u *)local_d8 = 9;
    sub_1414c0170(((struct s_140c3f7d0_33 *)(local_100)), v5);
    *(uint32_u *)&local_d8[4] = 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_d0)), ((struct s_1414c0120_0 *)(local_100)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_100)));
    sub_1414c0170(((struct s_140c3f7d0_33 *)(local_100)), v10);
    v34 = *(uint32_u *)&local_d8[4];
    *(uint32_u *)&local_d8[4] = v34 + 1;
    sub_1415046f0(((struct s_140c3f7d0_33 *)(local_128 + ((uint64_t)v34 << 4) + 88)), ((struct s_1414c0120_0 *)(local_100)));
    sub_1411e2b50(((struct s_140c3f7d0_33 *)(local_100)));
    ((struct class_1467165d0 *)((struct class_1467165d0 *)local_100))->ctor_2(0xb5f4b08c, ((uint64_t)(local_d8)));
    v35 = *(ptr_u *)&local_100[8];
    local_e4 = 0x1cff95d2;
    v36 = (void *)sub_14100b8b0(v35, ((void *)(__noarg)));
    v13 = (struct s_14038ab60_3 *)a7;
    sub_14238c710(((char *)((void *)a1)) + 16, v36, v7, v13, ((uint64_t)(&local_e4)));
    *(ptr_u *)local_100 = (void *)&g_1467165d0;
    v37 = ((struct class_146501920 *)(*(ptr_u *)&local_100[8]));
    if (v37 != NULL) {
        sub_1411e2830(v37);
    }
    v38 = *(uint32_u *)&local_d8[4];
    if (v38 != 0) {
        v39 = (uint64_t)local_d0;
        v40 = (uint64_t)v38 << 4;
        do {
            sub_1411e2b50(((struct s_140c3f7d0_33 *)(v39)));
            v39 = v39 + 16;
            v40 = v40 - 16;
        } while (v40 != 0);
    }
L_b38:
    local_f0 = 0x261316a2;
    sub_14038abf0(((char *)((void *)a1)) + 104, v3, v7, v13, ((uint64_t)(&local_f0)));
    return;
}
