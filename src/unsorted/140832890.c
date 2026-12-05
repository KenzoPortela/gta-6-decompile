#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140832890.h"
#include "unsorted/140095400.h"
#include "unsorted/1400955c0.h"
#include "unsorted/140831c50.h"
#include "unsorted/1409b3860.h"
#include "unsorted/145162950.h"

void sub_140832890(struct s_140832890_0 *a1, uint32_t a2, struct s_140832890_2 *a3)
{
    struct s_140832890_32 *rdi;
    uint64_t r11;
    uint64_t v1, v12, v13, v14, v15, v17, v18, v19, v21, v25, v27, v29, v31;
    uint16_t v2, v3;
    uint8_t v4, v8, v9, v10, v11, v22, v24, v28;
    void *v5, *v6, *v7, *v16, *v20;
    struct s_140832890_33 *v23;
    struct s_140832890_35 *v26;
    struct s_140832890_34 *v30;

    v1 = *(uint64_u *)a1->f0x0_64 + ((uint64_t)a2 << 4);
    v2 = *(uint16_u *)(v1 + 12);
    v3 = *(uint16_u *)(v1 + 10);
    v4 = (v2 == 0xffff) | (v3 == 0xffff);
    if (v4 != 0) {
        return;
    }
    v5 = (void *)a1->f0x8_64;
    v6 = *(ptr_u *)v5;
    v7 = (void *)(v1 + 8);
    v8 = *(uint8_t *)v7;
    if ((*(uint8_t *)(v6 + ((uint64_t)v3 << 1) + 1) & 2) == 0) {
        v9 = v8;
    } else {
        v10 = v8 & 0xbf;
        *(uint8_t *)v7 = v10;
        v9 = v10;
    }
    if ((*(uint8_t *)(v6 + ((uint64_t)v2 << 1) + 1) & 2) != 0) {
        v11 = v9 & 0xdf;
        *(uint8_t *)v7 = v11;
        v9 = v11;
    }
    v12 = *(uint64_u *)v1;
    if ((int8_t)v9 > -1) {
        v13 = (r11 & 0xffffffffffffff00) | v4;
    } else {
        v13 = a1->f0x10_64;
        if (*(uint8_t *)v13 != 1) {
            return;
        }
    }
    if ((v9 & 0x2b) != 0) {
        if ((v9 & 0x2a) == 0) {
            if ((v9 & 1) != 0) {
                v13 = ~v12 & *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v2 << 3));
            }
        } else {
            v13 = *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v2 << 3)) | v12;
        }
        rdi = (struct s_140832890_32 *)a1->f0x20_64;
        v14 = *(uint64_u *)rdi->f0x8_64 + ((uint64_t)v3 << 3);
        v15 = *(uint64_u *)v14;
        v13 = v13 | v15;
        if (v15 != v13) {
            *(uint64_u *)v14 = v13;
            v16 = (void *)rdi->f0x0_64;
            *(uint8_t *)v16 = 1;
            v9 = *(uint8_t *)v7;
        }
    }
    if ((v9 & 0x55) != 0) {
        if ((v9 & 0x54) == 0) {
            if ((v9 & 1) != 0) {
                v13 = ~v12 & *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v3 << 3));
            }
        } else {
            v13 = *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v3 << 3)) | v12;
        }
        rdi = (struct s_140832890_32 *)a1->f0x20_64;
        v17 = *(uint64_u *)rdi->f0x8_64 + ((uint64_t)v2 << 3);
        v18 = *(uint64_u *)v17;
        v19 = v13 | v18;
        if (v18 != v19) {
            *(uint64_u *)v17 = v19;
            v20 = (void *)rdi->f0x0_64;
            *(uint8_t *)v20 = 1;
            v9 = *(uint8_t *)v7;
        }
    }
    if ((v9 & 0x2a) == 0) {
        v21 = 0;
    } else {
        v21 = *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v2 << 3)) & v12;
    }
    if ((v9 & 0x54) != 0) {
        v21 = v21 | (v12 & *(uint64_u *)(*(uint64_u *)a1->f0x18_64 + ((uint64_t)v3 << 3)));
    }
    if (v21 == 0) {
        return;
    }
    if ((v9 & 0x18) == 0) {
        if ((int8_t)v9 >= 0) {
            v22 = 1;
            v23 = *(ptr_u *)a3->f0x20_64;
            if (v23 == NULL) {
                *(uint8_t *)v7 = v22;
                return;
            }
            if (v9 <= 31) {
                if ((v9 & 6) == 0) {
                    *(uint8_t *)v7 = v22;
                    return;
                }
                do {
                    v23->f0x42_8 = 0;
                    v23->f0x40_8 = 0;
                    *(uint64_u *)((void *)v23 + 48) = 0x3f8000003f800000;
                    *(uint64_u *)((void *)v23 + 56) = 0x3f80000000000000;
                    v23 = (struct s_140832890_33 *)v23->f0x20_64;
                } while (v23 != NULL);
                *(uint8_t *)v7 = v22;
                return;
            }
            if ((v9 & 6) == 0) {
                do {
                    v24 = v23->f0x8b_8;
                    if (v24 == 0) goto continue_b50;
                    v25 = 0;
                    do {
                        v26 = (struct s_140832890_35 *)sub_145165400();
                        v27 = v25 + 1;
                        *(uint16_u *)(v26->f0x8_64 + *(uint16_u *)((void *)v23 + (v25 << 1) + 112) * v26->f0x14_32 + 252) = 1799;
                        v25 = v27;
                    } while (v24 != v25);
                continue_b50:
                    v23 = (struct s_140832890_33 *)v23->f0x20_64;
                } while (v23 != NULL);
                *(uint8_t *)v7 = v22;
                return;
            }
            do {
                v23->f0x42_8 = 0;
                v23->f0x40_8 = 0;
                *(uint64_u *)((void *)v23 + 48) = 0x3f8000003f800000;
                *(uint64_u *)((void *)v23 + 56) = 0x3f80000000000000;
                v28 = v23->f0x8b_8;
                if (v28 == 0) goto continue_b45;
                v29 = 0;
                do {
                    v30 = (struct s_140832890_34 *)sub_145165400();
                    v31 = v29 + 1;
                    *(uint16_u *)(v30->f0x8_64 + *(uint16_u *)((void *)v23 + (v29 << 1) + 112) * v30->f0x14_32 + 252) = 1799;
                    v29 = v31;
                } while (v28 != v29);
            continue_b45:
                v23 = (struct s_140832890_33 *)v23->f0x20_64;
            } while (v23 != NULL);
            *(uint8_t *)v7 = v22;
            return;
        }
        v22 = 128;
    } else {
        v22 = 0;
    }
    a3->f0x48_64 = 0;
    sub_1409b3a80(a3);
    *(uint8_t *)v7 = v22;
    return;
}
