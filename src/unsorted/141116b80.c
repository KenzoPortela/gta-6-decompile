#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141116b80.h"
#include "unsorted/140004430.h"
#include "unsorted/140032520.h"
#include "unsorted/140037a50.h"
#include "unsorted/140056cb0.h"
#include "unsorted/14005a470.h"
#include "unsorted/140094360.h"
#include "unsorted/14041cd20.h"
#include "unsorted/140688af0.h"
#include "unsorted/140f66a80.h"
#include "unsorted/142475aa0.h"
#include "unsorted/144d9dcb0.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e3cdd0.h"
#include "unsorted/144e4cc20.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e7f410.h"

void sub_141116b80(struct s_141116b90_1 *a1)
{
    sub_141116b90(*(uint64_u *)&g_148d7aad0, a1); return;
}

void sub_141116b90(struct s_141116b90_0 *a1, struct s_141116b90_1 *a2)
{
    uint16_t v1, v5, v9, v11;
    uint64_t v2, v3, v4, v6, v7, v8, v10, v13, v16, v18, v25;
    struct s_141116b90_34 *v12;
    struct s_141116b90_35 *v14, *v15;
    void *v17, *v19, *v20, *v21, *v22, *v23, *v24, *v26, *v28;
    struct s_14248ca90_1 *v27;
    uint32_t local_14c;
    uint8_t local_148[264];

    v1 = a1->f0x98_16;
    if (v1 != 0) {
        v2 = (uint32_t)v1 >> 2;
        v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_148d7aac8 + 8) + 40);
        v4 = (uint64_t)a2 + (v2 << 3) + 64;
        if (*(uint64_u *)v4 != v3) {
            *(uint64_u *)v4 = v3;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v1 & 3));
            sub_144d9dcb0(a2, v1, 0);
            *(uint16_u *)((void *)a2 + (v2 << 1) + 0x6200) = 0;
        }
    }
    v5 = a1->f0xaa_16;
    if (v5 != 0) {
        v6 = a1->f0x48_64;
        v7 = (uint32_t)v5 >> 2;
        v8 = (uint64_t)a2 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            a2->f0x20_64 = a2->f0x20_64 | ((uint64_t)1 << ((uint8_t)v5 & 3));
            sub_144d9dcb0(a2, v5, 0);
            *(uint16_u *)((void *)a2 + (v7 << 1) + 0x6200) = 0;
        }
    }
    v9 = a1->f0xa4_16;
    if (v9 != 0) {
        sub_144d9dcb0(a2, v9, sub_144e51990(a2, v9, &g_1484d5f80, (uint64_t)*(uint32_u *)&g_1484db700 << 6, 16, 0));
        *(uint16_u *)((void *)a2 + ((uint64_t)((uint32_t)v9 >> 2) << 1) + 0x6200) = 0;
    }
    v10 = 0;
    do {
        sub_144e4cc20(local_148, "Compute Shadow Reveal: %s Tiles", *(uint64_u *)(g_1463dd5c0 + (v10 << 3)));
        local_14c = (*(uint32_u *)&g_1484db700 << 5) + (uint32_t)v10;
        v11 = a1->f0xa0_16;
        if (v11 != 0) {
            sub_144da8e20(a2, v11, sub_144e3d460(a2, v11, &local_14c, 4));
            *(uint16_u *)((void *)a2 + ((uint64_t)((uint32_t)v11 >> 2) << 1) + 0x70c0) = 0;
        }
        v12 = (struct s_141116b90_34 *)a1->f0x8_64;
        v13 = v10 * 24 + v12->f0xc70_64 + (uint64_t)((*(uint32_u *)(v12->f0xc68_64 + ((uint64_t)a1->f0x85_8 << 2)) >> 15) & 0x1ff) * 24;
        a2->f0x12298_64 = v13;
        v14 = *(ptr_u *)(v12->f0xc60_64 + ((uint64_t)*(uint8_t *)(v13 + 5) << 3));
        v15 = (struct s_141116b90_35 *)a2->f0x10_64;
        if (v15 != v14) {
            if (v14 == NULL || v15 == NULL) {
                v16 = 0x700002f0ff;
            } else {
                v17 = (void *)v15->f0xe8_64;
                if (v17 == NULL) {
                    v18 = 4113;
                } else {
                    v19 = (void *)v14->f0xe8_64;
                    if (v19 == NULL) {
                        v18 = 4113;
                    } else if (*(uint64_u *)v17 != *(uint64_u *)v19) {
                        v18 = 4113;
                    } else if (v14->f0x108_8 != v15->f0x108_8) {
                        v18 = 4113;
                    } else {
                        v18 = 0;
                    }
                }
                v20 = (void *)v15->f0xf0_64;
                if (v20 == NULL) {
                    v18 = v18 | 0x2022;
                } else {
                    v21 = (void *)v14->f0xf0_64;
                    if (v21 == NULL) {
                        v18 = v18 | 0x2022;
                    } else if (*(uint64_u *)v20 != *(uint64_u *)v21) {
                        v18 = v18 | 0x2022;
                    } else if (v14->f0x109_8 != v15->f0x109_8) {
                        v18 = v18 | 0x2022;
                    }
                }
                v22 = (void *)v15->f0xf8_64;
                if (v22 == NULL) {
                    v18 = v18 | 0x4044;
                } else {
                    v23 = (void *)v14->f0xf8_64;
                    if (v23 == NULL) {
                        v18 = v18 | 0x4044;
                    } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                        v18 = v18 | 0x4044;
                    } else if (v14->f0x10a_8 != v15->f0x10a_8) {
                        v18 = v18 | 0x4044;
                    }
                }
                v24 = (void *)v15->f0x100_64;
                if (v24 == NULL) {
                    v25 = v18 | 0x8088;
                    v16 = v25 | 0x20000;
                } else {
                    v26 = (void *)v14->f0x100_64;
                    if (v26 == NULL) {
                        v18 = v18 | 0x8088;
                    } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                        v18 = v18 | 0x8088;
                    } else if (v14->f0x10b_8 != v15->f0x10b_8) {
                        v18 = v18 | 0x8088;
                    }
                    v16 = v18 | 0x20000;
                }
            }
            a2->f0x10_64 = (uint64_t)v14;
            a2->f0x20_64 = a2->f0x20_64 | v16;
        }
        v27 = (struct s_14248ca90_1 *)a1->f0x10_64;
        a2->f0x121a4_8 = 1;
        sub_14248ca90(a2, v27, (uint32_t)v10 << 5);
        if ((*(uint32_u *)a2->f0x12198_64 & 0xc000000) != 0) goto continue_b39;
        if ((uint8_t)sub_144e88f60(a2) == 0) goto continue_b39;
        v28 = (void *)a2->f0x12198_64;
        while ((*(uint32_u *)v28 & 0xe000000) != 0x2000000) {
            sub_140037a50(v28, 0, 1);
        }
        sub_140056cb0(a2, __noarg, __noarg);
    continue_b39:
        v10 = v10 + 1;
    } while (v10 != 18);
    return;
}
