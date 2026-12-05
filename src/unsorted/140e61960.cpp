#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e61960.h"
#include "unsorted/140003910.h"
#include "unsorted/140003d30.h"
#include "unsorted/140003f60.h"
#include "unsorted/140067d10.h"
#include "unsorted/1400682f0.h"
#include "unsorted/140073030.h"
#include "unsorted/140343d40.h"
#include "unsorted/14044fe70.h"
#include "unsorted/14056e4e0.h"
#include "unsorted/140e61ca0.h"

void class_14653d680::vf4(uint64_t a2)
{
    struct s_140003d30_0 *v1;
    struct s_140e61960_32 *v2;
    void *v3, *v4, *v5, *v6, *v7, *v8, *v9;
    uint64_t v10, v14;
    uint32_t v11, v13;
    struct s_140e61960_33 *v12;
    int32_t v15;
    struct s_140e61960_34 *v16;

    if ((uint8_t)this->vt->vf7__purecall(this, a2)   == 0) {
        return;
    }
    v1 = (struct s_140003d30_0 *)sub_14056e4e0(this, (uint32_t)a2);
    v2 = (struct s_140e61960_32 *)sub_140e61c30(this->f0x8_32);
    if (v2 == NULL) {
        return;
    }
    sub_140003f60(v1, 0);
    v3 = ((char *)((void *)v1)) + 40;
    sub_140003f60(((struct s_140003910_0 *)(v3)), 1);
    v4 = ((char *)((void *)v1)) + 80;
    sub_140003f60(((struct s_140003910_0 *)(v4)), 2);
    v5 = ((char *)((void *)v1)) + 120;
    sub_140003f60(((struct s_140003910_0 *)(v5)), 3);
    v6 = ((char *)((void *)v1)) + 160;
    sub_140003f60(((struct s_140003910_0 *)(v6)), 4);
    v7 = ((char *)((void *)v1)) + 200;
    sub_140003f60(((struct s_140003910_0 *)(v7)), 5);
    v8 = ((char *)((void *)v1)) + 240;
    sub_140003f60(((struct s_140003910_0 *)(v8)), 6);
    v9 = ((char *)((void *)v1)) + 280;
    sub_140003f60(((struct s_140003910_0 *)(v9)), 7);
    v10 = 0;
    do {
        v11 = this->f0xc_32;
        if (v11 == 0) {
            if (v2->f0x18_16 == 0) goto continue_b6;
            v12 = ((struct s_1400682f0_33 *)(((char *)((void *)v2)) + 8));
            v13 = 0;
            for (;;) {
                v14 = v12->f0x8_64 + (uint64_t)v13 * 48;
                sub_140e61f20(((struct s_140e61f70_0 *)(*(uint64_u *)(v14 + 16))), *(uint16_u *)(v14 + 24), ((struct s_140003910_0 *)(((char *)((void *)v1)) + v10 * 40)), (uint32_t)v10, (uint32_t)a2);
                v15 = v13 + 1;
                if (v15 < v12->f0x10_16) {
                    v13 = v15;
                } else {
                    v13 = 0;
                    v12 = NULL;
                }
                if (v13 != 0) continue;
                if (v12 == NULL) break;
            }
        } else {
            v16 = (struct s_140e61960_34 *)sub_140e61b80(v2, v11);
            if (v16 != NULL) {
                sub_140e61f20(((struct s_140e61f70_0 *)(v16->f0x8_64)), v16->f0x10_16, ((struct s_140003910_0 *)(((char *)((void *)v1)) + v10 * 40)), (uint32_t)v10, (uint32_t)a2);
            }
        }
    continue_b6:
        v10 = v10 + 1;
    } while (v10 != 8);
    sub_140003d30(v1, 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v3)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v4)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v5)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v6)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v7)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v8)), 0, 0);
    sub_140003d30(((struct s_140003910_0 *)(v9)), 0, 0); return;
}

void *sub_140e61b80(struct s_140e61b80_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2, *v3, *v5, *v8;
    uint64_t v4, v7, v11;
    int64_t v6;
    struct s_140e61b80_32 *v9;
    uint32_t v10;
    int32_t v12;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (void *)a1->f0x10_64;
        v4 = v1;
        v5 = v3;
        v6 = v1;
        do {
            v7 = v4 >> 1;
            v8 = ((char *)(v5)) + ((v7 + (v4 & 0xfffffffffffffffe)) << 4);
            if (*(uint32_u *)v8 >= a2) {
                v4 = v7;
            } else {
                v4 = ~v7 + v6;
                v5 = ((char *)(v8)) + 48;
            }
            v6 = v4;
        } while (v6 > 0);
        if ((uint64_t)v5 == (uint64_t)v3 + ((uint32_t)((uint64_t)v1 * 3) << 4) || *(uint32_u *)v5 != a2) {
            v9 = ((struct s_1400682f0_33 *)(((char *)((void *)a1)) + 8));
            v10 = 0;
            for (;;) {
                v11 = v9->f0x8_64 + (uint64_t)v10 * 48;
                if (*(uint8_t *)(v11 + 41) != 0) break;
                v12 = v10 + 1;
                if (v12 < v9->f0x10_16) {
                    v10 = v12;
                } else {
                    v10 = 0;
                    v9 = NULL;
                }
                if (__builtin_expect(!!(((v9 != NULL) | (v10 != 0)) == 0), 1)) {
                    return NULL;
                }
            }
            v2 = (void *)(v11 + 8);
        } else {
            v2 = ((char *)(v5)) + 8;
        }
    }
    return v2;
}

void *sub_140e61c30(uint32_t a1)
{
    struct s_140e61c30_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8;

    v1 = ((struct s_140067d10_33 *)(*(ptr_u *)&g_148fe3c70));
    v2 = v1->f0x30_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 40);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = v8 < a1 ? (uint64_t)v7 + 40 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 != (uint64_t)v3 + (uint64_t)v2 * 40 && *(uint32_u *)v5 == a1) {
        return (void *)(v5 + 8);
    }
    return NULL;
}
