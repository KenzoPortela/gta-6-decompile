#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f0f7a0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/1404e8620.h"
#include "unsorted/14078b990.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/140f0fba0.h"
#include "unsorted/140fc88d0.h"
#include "unsorted/140fc8b30.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450a9db0.h"
#include "unsorted/1451cabb0.h"

int8_t class_1465ced60::vf5()
{
    uint64_t v1, v6, v8, v10;
    struct s_140f0f7a0_33 *v2;
    bool v3;
    uint16_t v4, v9;
    void *v5, *v7, *v11;
    struct s_140f0f7a0_34 *v12;
    struct s_140f0f7a0_35 *v13;
    uint128_t v14;
    uint32_t v15;
    uint8_t local_48[16];
    uint8_t local_30[16];

    v1 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64))))) + 156));
    v2 = (struct s_140f0f7a0_33 *)sub_144f3a0b0(sub_1451cada0(*(uint32_u *)v1), 1);
    v3 = v2 == NULL;
    if (!v3) {
        *(uint128_t *)local_48 = 0;
        sub_140f0f980(this, &local_48[8]);
        v4 = v2->f0x138_16;
        if (v4 != 0) {
            v5 = (void *)v2->f0x130_64;
            v6 = *(uint64_u *)&local_48[8];
            v7 = v5;
            v8 = (uint32_t)v4 << 4;
            do {
                if (*(uint64_u *)v7 == (uint64_t)this && *(uint64_u *)(((char *)(v7)) + 8) == v6) {
                    if ((((uint64_t)v7 - (uint64_t)v5) >> 35) & 1) break;
                    goto L_b9;
                }
                v7 = ((char *)(v7)) + 16;
                v8 = v8 - 16;
            } while (v8 != 0);
        }
        sub_140f0f990(this);
        *(uint64_u *)&local_30[8] = 0;
        sub_140f0f980(this, &local_30[8]);
        *(ptr_u *)local_30 = this;
        v9 = v2->f0x138_16;
        if (v9 == v2->f0x13a_16) {
            sub_140f0fba0(((struct s_140123730_33 *)(((char *)((void *)v2)) + 304)), (uint64_t)v9 + 16, v9);
            v10 = v2->f0x138_16;
        } else {
            v10 = v9;
        }
        v11 = (void *)v2->f0x130_64;
        v2->f0x138_16 = v10 + 1;
        *(uint128_u *)(((char *)(v11)) + ((uint32_t)(uint16_t)v10 << 4)) = *(uint128_u *)local_30;
        sub_140fc88d0(v2, ((struct s_140007b80_0 *)(local_30)));
    }
L_b9:
    v12 = (struct s_140f0f7a0_34 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v12 == NULL) {
        return 1;
    }
    v13 = (struct s_140f0f7a0_35 *)v12->f0x1eb0_64;
    if (v13 == NULL) {
        return 1;
    }
    if (!v3 && this->f0x1c_32 > 1) {
        if ((uint8_t)sub_1450aae20(v2->f0xc4_32) == 0) {
            v14 = 0x3f800000;
        } else {
            v14 = sub_1404e89c0(v2);
        }
        v15 = *(uint32_u *)*(uint64_u *)sub_14078ba60(((struct s_14078ba60_0 *)(((char *)((void *)this)) + 24)), v14);
        if (v15 != v13->f0xe8_32) {
            v13->f0xe8_32 = v15;
            v13->f0x3d4_32 = 0xbf800000;
            this->f0x158_8 = 1;
            goto L_b21;
        }
    }
    if ((this->f0x158_8 & 1) == 0) {
        return 1;
    }
L_b21:
    if (v13->f0x487_8 == 0 && v13->f0x488_8 == 0) {
        v13->f0x489_8 = 1;
        this->f0x158_8 = 0;
    }
    return 1;
}

struct class_1465ced60 *sub_140f0f980(struct class_1465ced60 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140fc8b30;
    return a1;
}

void sub_140f0f990(struct class_1465ced60 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v7, *v8, *v13, *v16, *v18, *v19, *v24;
    struct s_140f0f990_33 *v3;
    uint16_t v4, v15;
    uint64_t v6, v9, v10, v12, v17, v20, v21, v23;
    uint128_t v11, v22;
    struct s_140f0f990_34 *v14;
    uint8_t local_38[16];

    v1 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v2 = (void *)sub_1451cada0(v1);
    v3 = (struct s_140f0f990_33 *)sub_144f3a0f0(v2, 0, 1);
    if (v3 != NULL) {
        *(uint128_t *)local_38 = 0;
        sub_140f0f980(a1, &local_38[8]);
        *(ptr_u *)local_38 = a1;
        v4 = v3->f0x138_16;
        v5 = (void *)v3->f0x130_64;
        v6 = (uint32_t)v4 << 4;
        v7 = ((char *)(v5)) + v6;
        if (v4 == 0) {
            v8 = v5;
        } else {
            v9 = *(uint64_u *)&local_38[8];
            v10 = 0;
            for (;;) {
                v8 = ((char *)(v5)) + v10;
                if (*(uint64_u *)v8 == (uint64_t)a1 && *(uint64_u *)(((char *)(v8)) + 8) == v9) break;
                v10 = v10 + 16;
                if (v6 == v10) {
                    v8 = v7;
                    goto L_b9;
                }
            }
            if (v6 - 16 != v10) {
                v11 = *(uint128_t *)local_38;
                v12 = v10 + 16;
                for (;;) {
                    v13 = ((char *)(v5)) + v12;
                    if (v11 != *(uint128_u *)v13) {
                        *(uint128_u *)v8 = *(uint128_u *)v13;
                        v8 = ((char *)(v8)) + 16;
                    }
                    v12 = v12 + 16;
                    if (v6 == v12) break;
                }
            }
        }
    L_b9:
        sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v3)) + 304)), v8, v7);
    }
    v14 = (struct s_140f0f990_34 *)sub_144f3a0f0(v2, 1, 1);
    if (v14 == NULL) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    sub_140f0f980(a1, &local_38[8]);
    *(ptr_u *)local_38 = a1;
    v15 = v14->f0x138_16;
    v16 = (void *)v14->f0x130_64;
    v17 = (uint32_t)v15 << 4;
    v18 = ((char *)(v16)) + v17;
    if (v15 == 0) {
        v19 = v16;
    } else {
        v20 = *(uint64_u *)&local_38[8];
        v21 = 0;
        for (;;) {
            v19 = ((char *)(v16)) + v21;
            if (*(uint64_u *)v19 == (uint64_t)a1 && *(uint64_u *)(((char *)(v19)) + 8) == v20) break;
            v21 = v21 + 16;
            if (v17 == v21) {
                v19 = v18;
                sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v14)) + 304)), v19, v18);
                return;
            }
        }
        if (v17 - 16 == v21) {
            sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v14)) + 304)), v19, v18);
            return;
        }
        v22 = *(uint128_t *)local_38;
        v23 = v21 + 16;
        for (;;) {
            v24 = ((char *)(v16)) + v23;
            if (v22 != *(uint128_u *)v24) {
                *(uint128_u *)v19 = *(uint128_u *)v24;
                v19 = ((char *)(v19)) + 16;
            }
            v23 = v23 + 16;
            if (v17 == v23) break;
        }
    }
    sub_140e0da90(((struct s_140123730_33 *)(((char *)((void *)v14)) + 304)), v19, v18);
    return;
}
