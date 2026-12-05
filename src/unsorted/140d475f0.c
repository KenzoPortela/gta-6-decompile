#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d475f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140006180.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1401139d0.h"
#include "unsorted/140465670.h"
#include "unsorted/1421f8400.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e681d0.h"
#include "unsorted/14548c250.h"
#include "unsorted/1455a9da0.h"
#include "unsorted/14571db90.h"

void sub_140d475f0(struct s_140d475f0_0 *a1, uint32_t a2)
{
    struct s_140d47630_0 *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140d47630_0 *)sub_144e681d0(a1->f0x9c_32);
    if (v1 != NULL) {
        sub_140d47630(v1, a2);
    }
    sub_140d476e0(a1); return;
}

void sub_140d47630(struct s_140d47630_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v9;
    struct s_140d47630_32 *v4;
    void *v5;
    float v6;
    int32_t v7, v8;

    v1 = a1->f0x4ac_32;
    if (v1 != a2) {
        v2 = *(uint32_u *)&g_14abbef40;
        a1->f0x4f4_32 = v2;
        if (((a2 ^ 2) | (v1 ^ 3)) == 0) {
            v3 = a1->f0x8_64 & 0xfffffffffffffff0;
            if (*(uint8_t *)(v3 + 48) == 2) {
                v4 = *(ptr_u *)(v3 + 32);
                v5 = (void *)v4 + 216;
                v6 = (float)(int64_t)(uint64_t)(v2 - a1->f0x4f0_32);
                sub_140004b40(v5);
                v7 = v4->f0xd4_32;
                *(float_u *)((void *)v4 + ((int64_t)v7 << 2) + 192) = v6;
                v8 = v7 + 1;
                v9 = (int64_t)v8 * 1717986919;
                v4->f0xd4_32 = v8 - ((uint32_t)((int64_t)v9 >> 33) + (uint32_t)(v9 >> 63)) * 5;
                sub_144d9dab0(v5); return;
            }
        }
    }
    return;
}

void sub_140d476e0(struct s_14548c960_0 *a1)
{
    uint32_t v1, v2, v5, v8, v10, v11, v18, v20, v22;
    bool v3, v19, v24, v28;
    struct s_140d476e0_32 *v4;
    uint64_t v6, v12, v13, v15, v16, v17;
    void *v7, *v9, *v14;
    int64_t v21, v23, v25, v26, v27;
    uint64_t local_70;
    uint8_t local_68[28];
    uint8_t local_48[24];

    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 0;
    *(uint128_u *)local_48 = 0;
    *(uint64_u *)&local_48[16] = 0;
    sub_14548c960(a1, local_48);
    v1 = *(uint32_u *)&g_147129258;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = *(uint32_u *)&g_147129258;
            v3 = v1 == v2;
            *(uint32_u *)&g_147129258 = v3 ? v1 | 0x1000000 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = (struct s_140d476e0_32 *)sub_1455a9da0(a1);
            if (v4 == NULL) {
                v5 = (uint32_t)sub_14571db90(a1);
                v6 = v5 != -1 ? ((v5 & 0xf) << 6) + ((uint64_t)(v5 >> 4) * 1040 + *(uint64_u *)&g_147129290) + 16 : 0;
                if (v5 == -1) {
                    sub_1421fe410(a1, local_68);
                    v7 = *(ptr_u *)&local_48[8];
                    goto L_b34;
                }
                v4 = (struct s_140d476e0_32 *)(v6 + 8);
            }
            v4->f0x24_32 = 0;
            v4->f0x30_64 = *(uint64_u *)&local_48[16];
            v8 = *(uint32_u *)&local_48[4];
            if (v8 == 0) {
                v9 = (void *)v4->f0x28_64;
            } else {
                if (v4->f0x20_32 >= v8) {
                    v10 = 0;
                    v9 = (void *)v4->f0x28_64;
                } else {
                    v9 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
                    v11 = v4->f0x24_32;
                    if (v11 != 0) {
                        memcpy(v9, v4->f0x28_64, (uint64_t)v11 << 3);
                    }
                    v12 = v4->f0x28_64;
                    if (v12 != 0) {
                        sub_144d9c130(v12);
                    }
                    v4->f0x28_64 = (uint64_t)v9;
                    v4->f0x20_32 = v8;
                    v10 = v4->f0x24_32;
                }
                if (v10 != v8) {
                    v13 = (uint64_t)v10 << 3;
                    do {
                        v14 = v9 + v13;
                        if (v14 != NULL) {
                            *(uint64_u *)v14 = 0;
                        }
                        v13 = v13 + 8;
                    } while ((uint64_t)v8 << 3 != v13);
                }
            }
            v4->f0x24_32 = v8;
            v7 = *(ptr_u *)&local_48[8];
            memcpy(v9, v7, (uint64_t)v8 << 3);
        L_b34:
            sub_140465670(&g_147129258);
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            if (*(uint16_u *)&local_68[26] != 0) {
                v15 = *(uint64_u *)&local_68[16];
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
            }
            if (*(uint16_u *)&local_68[10] != 0) {
                v16 = *(uint64_u *)local_68;
                if (v16 != 0) {
                    sub_144d9c130(v16); return;
                }
            }
            return;
        }
        v17 = v1;
        v18 = *(uint32_u *)&g_147129258;
        v19 = v1 == v18;
        *(uint32_u *)&g_147129258 = v19 ? v1 + 0x10000 : v18;
        if (v1 != v18) {
            v1 = v19 ? v17 : (uint64_t)v18;
            continue;
        }
        v20 = ((uint32_t)*(uint64_u *)&g_147129268 >> 7) & 0xffffff;
        v21 = *(uint64_u *)&g_147129268;
        v22 = v20;
        while (v22 != 0) {
            if (v21 < 4294967296) {
                pause();
                v21 = *(uint64_u *)&g_147129268;
            } else {
                v23 = *(uint64_u *)&g_147129268;
                v24 = v21 == v23;
                *(uint64_u *)&g_147129268 = v24 ? v21 + -4294967296 : v23;
                v25 = v24 ? v21 : v23;
                if (v21 == v25) goto L_b16;
                v21 = v25;
            }
            v22 = v22 - 1;
        }
        v26 = *(uint64_u *)&g_147129268;
        do {
            local_70 = v26;
            for (; v26 <= 4294967295; v26 = local_70) {
                if ((uint8_t)sub_140006180(&g_147129268, 1, &local_70) != 0) goto L_b16;
            }
            v27 = *(uint64_u *)&g_147129268;
            v28 = v26 == v27;
            *(uint64_u *)&g_147129268 = v28 ? v26 + -4294967296 : v27;
            v26 = v28 ? v26 : v27;
        } while (local_70 != (uint64_t)v26);
    L_b16:
        v1 = v17;
    }
}
