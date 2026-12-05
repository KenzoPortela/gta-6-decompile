#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402bc7d0.h"
#include "unsorted/1400c3d00.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140283d30.h"
#include "unsorted/1402bc2a0.h"
#include "unsorted/141b41d60.h"
#include "unsorted/1445bbc10.h"
#include "unsorted/1451889f0.h"
#include "unsorted/1455cf1f0.h"

void sub_1402bc7d0(struct class_146636ac0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v18, v19, v20, v21, v34, v40;
    uint8_t v2, v17, v29, v39;
    struct s_1402bc7d0_32 *v9;
    uint32_t v10, v12, v14, v15, v27, v30, v37, v42;
    struct class_14663e450 *v11, *v13, *v32, *v44;
    void *v16, *v23, *v24, *v25, *v26, *v28, *v31, *v33, *v35, *v36, *v38, *v41, *v43;
    struct s_1402bc7d0_33 *v22;
    struct s_145189ef0_0 *v45;
    uint8_t local_118[216];

    v1 = (uint64_t)local_118 & 0xffffffffffffffe0;
    if (a1->f0x58_64 == 0) {
        return;
    }
    v2 = *(uint8_t *)(a1->f0x18_64 + 32);
    v3 = v1 + 64;
    *(uint128_t *)v3 = 0;
    v4 = v1 + 52;
    *(uint32_u *)v4 = 0;
    *(uint32_u *)(v1 + 80) = 0xffffffff;
    *(uint128_t *)(v1 + 96) = 0;
    *(uint128_u *)(v1 + 109) = 0;
    v5 = a1->f0x21b0_64;
    v6 = v1 + 48;
    *(uint32_u *)v6 = ((uint64_t)0xffffffff & 0xffffffffffffff00) | a1->f0x23d8_8;
    if (v5 != 0 || a1->f0x21e8_32 != 0) {
        v7 = v1 + 160;
        v8 = v1 + 128;
        do {
            v9 = (struct s_1402bc7d0_32 *)sub_1445be550(((struct s_141726340_0 *)(((char *)((void *)a1)) + 616)));
            v10 = v9->f0x0_32;
            if (v10 > 7) continue;
            switch ((uint64_t)v10) {
            case 0:
                sub_1445be900(a1, v9, ((void *)(v4)), (a4 & 0xffffffffffffff00) | (uint8_t)(v2 == 2));
                a4 = __clobbered_r9;
                break;
            case 1:
                sub_1445be720(a1, v9, ((struct s_1445bf590_3 *)(v3)));
                a4 = __clobbered_r9;
                break;
            case 2: case 3:
                break;
            case 4:
                ((struct class_14663e450 *)(a1->f0x18_64))->sub_1445bec80(((struct s_1402bc7d0_33 *)(v9)));
                a4 = __clobbered_r9;
                break;
            case 5:
                v11 = (struct class_14663e450 *)a1->f0x18_64;
                v12 = v9->f0x8_32;
                *(v256_t *)v7 = *(v256_u *)(((char *)((void *)v9)) + 16);
                ((struct class_14663e450 *)(v11))->sub_1445bed20(v12, ((void *)(v7)));
                a4 = __clobbered_r9;
                break;
            case 6:
                ((struct class_14663e450 *)(a1->f0x18_64))->sub_1445bed70(v9);
                a4 = __clobbered_r9;
                break;
            case 7:
                v13 = (struct class_14663e450 *)a1->f0x18_64;
                *(v256_t *)v8 = *(v256_u *)&v9->f0x8_32;
                ((struct class_14663e450 *)(v13))->sub_1445bece0(((void *)(v8)));
                a4 = __clobbered_r9;
                break;
            default:
                __unreachable();
            }
        } while (a1->f0x21b0_64 != 0 || a1->f0x21e8_32 != 0);
    }
    if ((int8_t)a1->f0x52d0_8 <= -1) {
        v14 = *(uint32_u *)v4;
        if ((((uint32_t)0xffffffff << ((uint8_t)*(uint32_u *)v6 & 0x1f)) | v14) != -1 && a1->f0x23d8_32 != 0) {
            v15 = 1;
            v16 = ((char *)((void *)a1)) + 8772;
            v17 = v2;
            v18 = 0;
            do {
                if ((v14 & v15) != 0 || (*(uint8_t *)v16 & 0x10) == 0) goto continue_b39;
                v19 = v1 + 56;
                v20 = (uint32_t)v18;
                *(uint32_u *)(((char *)(v16)) - 24) = *(uint32_u *)(((char *)(v16)) - 28);
                v21 = *(uint64_u *)(((char *)(v16)) - 20);
                *(uint64_u *)(v1 + 32) = 0;
                *(uint64_u *)v19 = v21;
                v22 = (struct s_1402bc7d0_33 *)sub_1445bedd0(((struct s_1402bc7d0_0 *)(a1)), ((struct s_140089a50_32 *)(v19)), v20, v17 == 2, 0);
                if (v22 == NULL) {
                    v23 = ((char *)(v16)) - 76;
                    v24 = *(ptr_u *)v23;
                    if (v24 != NULL) {
                        *(uint32_u *)v24 = *(uint32_u *)v24 + 1;
                    }
                    v25 = ((char *)(v16)) - 68;
                    v26 = *(ptr_u *)v25;
                    if (v26 != NULL) {
                        v27 = *(uint32_u *)v26;
                        *(uint32_u *)v26 = v27 - 1;
                        if (v27 == 1) {
                            v28 = *(ptr_u *)&g_14abcc310;
                            VCALL(v28, 12)(v28, v26,   &v26);
                            v24 = *(ptr_u *)v23;
                        }
                    }
                    *(ptr_u *)v25 = v24;
                    v29 = *(uint8_t *)v16;
                    *(uint8_t *)v16 = (v29 & 0xfd) | ((uint8_t)((((uint64_t)v26 & 0xffffffffffffff00) | v29) << 1) & 2);
                    if (v24 != NULL) {
                        v30 = *(uint32_u *)v24;
                        *(uint32_u *)v24 = v30 - 1;
                        if (v30 == 1) {
                            v31 = *(ptr_u *)&g_14abcc310;
                            VCALL(v31, 12)(v31, v24);
                        }
                    }
                    *(uint64_u *)v23 = 0;
                    *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
                    sub_1445bf0c0(a1, (uint32_t)v18, 0);
                    v32 = (struct class_14663e450 *)a1->f0x18_64;
                    v32->vt->vf13(v32, v20);
                } else {
                    v22->f0x8_32 = v22->f0x8_32 + 1;
                    v33 = ((char *)(v16)) - 76;
                    v34 = *(uint64_u *)v33;
                    if (v34 != 0) {
                        *(uint32_u *)v34 = *(uint32_u *)v34 + 1;
                    }
                    v35 = ((char *)(v16)) - 68;
                    v36 = *(ptr_u *)v35;
                    if (v36 != NULL) {
                        v37 = *(uint32_u *)v36;
                        *(uint32_u *)v36 = v37 - 1;
                        if (v37 == 1) {
                            v38 = *(ptr_u *)&g_14abcc310;
                            VCALL(v38, 12)(v38, v36);
                            v34 = *(uint64_u *)v33;
                        }
                    }
                    *(uint64_u *)v35 = v34;
                    v39 = *(uint8_t *)v16;
                    *(uint8_t *)v16 = (v39 & 0xfd) | ((uint8_t)(((v34 & 0xffffffffffffff00) | v39) << 1) & 2);
                    v40 = ((uint64_t)(sub_141b43370(((struct class_14663d2d0 *)(v22)))));
                    v41 = *(ptr_u *)v33;
                    if (v41 != NULL) {
                        v42 = *(uint32_u *)v41;
                        *(uint32_u *)v41 = v42 - 1;
                        if (v42 == 1) {
                            v43 = *(ptr_u *)&g_14abcc310;
                            *(uint8_t *)v6 = v17;
                            VCALL(v43, 12)(v43, v41);
                            v17 = *(uint8_t *)v6;
                        }
                    }
                    *(uint64_u *)v33 = v40;
                    *(uint8_t *)v16 = *(uint8_t *)v16 & 0xfe;
                    sub_1445bf0c0(a1, (uint32_t)v18, v22);
                    v44 = (struct class_14663e450 *)a1->f0x18_64;
                    v44->vt->vf13(v44, v20);
                    sub_145189ef0(((struct class_14663d2d0 *)(v22)));
                }
            continue_b39:
                v18 = v18 + 1;
                v15 = v15 << 1;
                v16 = ((char *)(v16)) + 80;
            } while (v18 < a1->f0x23d8_32);
        }
    }
    sub_1455cf1f0(((struct s_1402bc7d0_0 *)(a1)), ((struct s_1455cf1f0_1 *)(v3)));
    a1->f0x52d0_8 = a1->f0x52d0_8 & 0x7f;
    v45 = ((struct class_14663d2d0 *)(*(ptr_u *)(v1 + 72)));
    if (v45 != NULL) {
        sub_145189ef0(v45);
    }
    return;
}
