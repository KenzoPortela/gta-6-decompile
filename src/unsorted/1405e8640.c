#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405e8640.h"
#include "unsorted/140001000.h"
#include "unsorted/140162ff0.h"
#include "unsorted/1404b3d50.h"
#include "unsorted/1404b4540.h"
#include "unsorted/1405e8960.h"
#include "unsorted/1405e8a60.h"
#include "unsorted/144d9a260.h"

int32_t sub_1405e8640(struct s_1405e8640_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5, v8, v10, v13, v24, v27, v31, v32, v35, v36;
    struct s_1405e8640_34 *v2, *v23;
    struct s_1405e8640_33 *v3;
    uint64_t v6, v7, v9, v14, v16, v17, v18, v25, v28, v29, v33, v38;
    uint8_t v11, v12, v15, v22, v40, v41;
    void *v19, *v20, *v21, *v26, *v34, *v37, *v39;
    struct s_1405e8640_35 *v30;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(a1->f0x10_64 + 168);
        v4 = v3->f0xb8_32;
        if (v4 == 0) {
            v2 = NULL;
        } else {
            v5 = v4 - 1;
            v6 = v3->f0xc0_64;
            v7 = v5 & v1;
            v8 = *(uint32_u *)(v6 + v7 * 96);
            if (((v8 == v1) | (v8 == 0)) == 0) {
                for (;;) {
                    v7 = ((uint32_t)((v7 * 96 + (v6 + 96) - v6) >> 5) * 0xaaaaaaab) & v5;
                    v9 = v7 * 96;
                    v10 = *(uint32_u *)(v6 + v9);
                    v11 = v10 != 0;
                    if ((v11 & (v10 != v1)) == 0) {
                        v12 = v11;
                        break;
                    }
                }
            } else {
                v12 = v8 != 0;
            }
            if (v12 == 0) {
                v2 = NULL;
            } else {
                v2 = (struct s_1405e8640_34 *)(v6 + v7 * 96 + 16);
            }
        }
    }
    a1->f0x1e4_32 = *(uint32_u *)&g_14abbef40;
    if (a1->f0x1f0_32 == 0) {
        v13 = v1;
    } else {
        v13 = a1->f0xc0_32;
    }
    a1->f0x1f0_32 = v13;
    a1->f0xc0_32 = v1;
    a1->f0xc4_32 = 0;
    a1->f0xb8_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v14 = sub_1405e8960(a1->f0x0_32);
    v15 = (v14 != 0) & a2;
    v16 = 0;
    v17 = (v14 & 0xffffffffffffff00) | v15;
    do {
        v18 = (uint64_t)a1 + 200 + (v16 << 6);
        v19 = (void *)(v18 + 4);
        *(uint32_u *)v19 = 0;
        v20 = (void *)(v18 + 16);
        *(v256_u *)v20 = v256(0, 0, 0, 0);
        *(v256_u *)(v18 + 28) = v256(0, 0, 0, 0);
        v21 = (void *)(v18 + 60);
        v22 = *(uint8_t *)v21 & 0x80;
        *(uint8_t *)v21 = v22;
        v23 = (struct s_1405e8640_34 *)a1->f0xb8_64;
        v24 = v23->f0x34_32;
        if (v24 == 0) {
            v25 = (v17 & 0xffffffffffffff00) | v22;
        } else {
            v26 = (void *)v23->f0x38_64;
            v27 = (uint32_t)1 << ((uint8_t)v16 & 0x1f);
            v28 = 0;
            v29 = v27;
            do {
                v30 = *(ptr_u *)(v26 + v28);
                if (v30 == NULL) goto continue_b14;
                v31 = v30->f0x18_32;
                if (v31 != 0) {
                    if ((v27 & v31) == 0) {
                        v29 = v31;
                        goto continue_b14;
                    }
                } else {
                    v29 = VCALL(v30, 11)(v30, (uint32_t)v16);
                    if ((uint8_t)v29 == 0) goto continue_b14;
                }
                v32 = *(uint32_u *)v19;
                if (v32 != *(uint32_u *)v18) {
                    v33 = v32;
                    v34 = *(ptr_u *)(v18 + 8);
                } else {
                    v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
                    v34 = (void *)sub_144d9c140(8, (uint64_t)v35 << 3);
                    v36 = *(uint32_u *)v19;
                    if (v36 != 0) {
                        memcpy(v34, *(uint64_u *)(v18 + 8), (uint64_t)v36 << 3);
                    }
                    v37 = (void *)(v18 + 8);
                    v38 = *(uint64_u *)v37;
                    if (v38 != 0) {
                        sub_144d9c130(v38);
                    }
                    *(ptr_u *)v37 = v34;
                    *(uint32_u *)v18 = v35;
                    v33 = *(uint32_u *)v19;
                }
                *(uint32_u *)v19 = v33 + 1;
                *(ptr_u *)(v34 + ((uint64_t)(uint32_t)v33 << 3)) = v30;
                if (v30->f0x8_8 == 1) {
                    *(uint8_t *)v21 = *(uint8_t *)v21 | 0x20;
                }
                v39 = (void *)(v18 + 56);
                *(uint32_u *)v39 = *(uint32_u *)v39 | v30->f0x1c_32;
                v29 = VCALL(v30, 12)(v30, a1->f0x10_64, v18 + 40, v20);
            continue_b14:
                v28 = v28 + 8;
            } while ((uint64_t)v24 << 3 != v28);
            v25 = (v29 & 0xffffffffffffff00) | *(uint8_t *)v21;
            if ((*(uint8_t *)(v18 + 56) & 5) != 0) goto L_b31;
        }
        if (((uint8_t)v25 & 0x20) == 0) {
            v40 = ((uint8_t)v25 & 0xd9) | 4;
            *(uint8_t *)v21 = v40;
            v17 = (v25 & 0xffffffffffffff00) | v40;
            goto continue_b29;
        }
    L_b31:
        v41 = ((uint8_t)v25 & 0xf9) | 2;
        *(uint8_t *)v21 = v41;
        if (v15 == 0) {
            v17 = (v25 & 0xffffffffffffff00) | v41;
        } else {
            v17 = sub_1405e8a60(v14, (uint32_t)v16);
        }
    continue_b29:
        v16 = v16 + 1;
    } while (v16 != 4);
    return v17;
}
