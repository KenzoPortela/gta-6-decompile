#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b534f0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/animation/animation_140d1a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4aa0.h"
#include "americas/src/sub_story/game/animation/animation_144815330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_145b534f0_0 *sub_145b534f0(struct s_145b534f0_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_145b535e0_0 *v3;

    a1->f0x8_64 = (uint64_t)a1 + 16;
    a1->f0x0_64 = 4;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a3;
        v2 = v1 << 3;
        sub_145b53570(a1, a3);
        memcpy(a1->f0x8_64, a2, v2);
        a1->f0x4_32 = a3;
    }
    if (a4 != 0) {
        v3 = (struct s_145b535e0_0 *)a1->f0x8_64;
        sub_145b535e0(v3, (void *)v3 + (v1 << 3), v1);
    }
    return a1;
}

void sub_145b53570(struct s_145b53570_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1->f0x0_32 >= a2), 1)) {
        return;
    }
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (((v2 == NULL) | (v1 == v2)) == 0) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 4;
    if (a2 >= 5) {
        v3 = sub_144d9c140(4, (uint64_t)a2 << 3);
        a1->f0x8_64 = v3;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            a1->f0x8_64 = (uint64_t)v1;
        }
    }
    a1->f0x0_32 = a2;
    return;
}

void sub_145b535e0(struct s_145b535e0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v14, v16, v22, v27, v29;
    void *v2, *v3, *v11, *v13, *v21, *v24;
    struct s_145b535e0_0 *v4, *v25, *v26, *v28, *v30;
    int64_t v7, v9, v10, v12, v15, v17, v18, v19, v20, v23;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 256), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_144815330(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (!((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4))) {
                    sub_145b535e0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_145b535e0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 257) goto L_b1;
            } while (a3 != 0);
        }
        v5 = v1 >> 3;
        local_68 = v1 >> 4;
        v6 = v5 - 1;
        local_58 = v5;
        local_60 = v6;
        local_70 = v6 >> 1;
        do {
            v7 = local_68;
            v8 = *(uint64_u *)((void *)a1 + (v7 << 3) - 8);
            v9 = v7 - 1;
            local_68 = v9;
            if (v7 <= (int64_t)local_70) {
                v10 = local_68;
                do {
                    v11 = (void *)a1 + (v10 << 4);
                    if ((uint8_t)sub_145b53940(*(uint32_u *)(v11 + 16), *(uint8_t *)(v11 + 20), *(uint32_u *)(v11 + 8), *(uint8_t *)(v11 + 12)) != 0) {
                        v9 = (v10 << 1) + 1;
                    } else {
                        v9 = (v10 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v10 << 3)) = *(uint64_u *)((void *)a1 + (v9 << 3));
                    v10 = v9;
                } while (v10 < (int64_t)local_70);
            }
            if (((uint8_t)v1 & 8) == 0 && (uint64_t)v9 == local_70) {
                v9 = local_60;
                *(uint64_u *)((void *)a1 + (local_70 << 3)) = *(uint64_u *)((void *)a1 + (local_58 << 3) - 8);
            }
            if (__builtin_expect(!!(v9 >= v7), 0)) {
                for (;;) {
                    v12 = (v9 - 1) >> 1;
                    v13 = (void *)a1 + (v12 << 3);
                    if ((uint8_t)sub_145b53940(*(uint32_u *)v13, *(uint8_t *)(v13 + 4), (uint32_t)v8, (uint8_t)(uint32_t)(v8 >> 32)) == 0) break;
                    *(uint64_u *)((void *)a1 + (v9 << 3)) = *(uint64_u *)v13;
                    if (v12 < v7) {
                        v9 = v12;
                        goto continue_b28;
                    }
                    v9 = v12;
                }
            }
        continue_b28:
            *(uint64_u *)((void *)a1 + (v9 << 3)) = v8;
        } while (v7 > 1);
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
            return;
        }
        do {
            a2 = a2 - 8;
            v14 = *(uint64_u *)a2;
            *(uint64_u *)a2 = a1->f0x0_64;
            v15 = (uint64_t)a2 - (uint64_t)a1;
            v16 = v15 >> 3;
            v17 = v16 - 1;
            local_70 = v17;
            v18 = v17 >> 1;
            if (__builtin_expect(!!(v18 < 1), 0)) {
                v19 = 0;
            } else {
                v20 = 0;
                do {
                    v21 = (void *)a1 + (v20 << 4);
                    if ((uint8_t)sub_145b53940(*(uint32_u *)(v21 + 16), *(uint8_t *)(v21 + 20), *(uint32_u *)(v21 + 8), *(uint8_t *)(v21 + 12)) != 0) {
                        v19 = (v20 << 1) + 1;
                    } else {
                        v19 = (v20 << 1) + 2;
                    }
                    *(uint64_u *)((void *)a1 + (v20 << 3)) = *(uint64_u *)((void *)a1 + (v19 << 3));
                    v20 = v19;
                } while (v20 < v18);
            }
            if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                v19 = local_70;
                *(uint64_u *)((void *)a1 + (v18 << 3)) = *(uint64_u *)((void *)a1 + (v16 << 3) - 8);
            }
            if (v19 < 1) goto continue_b50;
            for (;;) {
                v22 = v19 - 1;
                v23 = v22 >> 1;
                v24 = (void *)a1 + (v23 << 3);
                if ((uint8_t)sub_145b53940(*(uint32_u *)v24, *(uint8_t *)(v24 + 4), (uint32_t)v14, (uint8_t)(uint32_t)(v14 >> 32)) == 0) break;
                *(uint64_u *)((void *)a1 + (v19 << 3)) = *(uint64_u *)v24;
                if (v22 <= 1) {
                    v19 = 0;
                    break;
                }
                v19 = v23;
            }
        continue_b50:
            *(uint64_u *)((void *)a1 + (v19 << 3)) = v14;
        } while (v15 > 8);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v25 = a1;
    v26 = (void *)a1 + 8;
    for (;;) {
        v27 = v25->f0x8_64;
        if ((uint8_t)sub_145b53940((uint32_t)v27, (uint8_t)(uint32_t)(v27 >> 32), a1->f0x0_32, a1->f0x4_8) != 0) {
            sub_140301860(a1, v26, (void *)v25 + 16);
            v28 = a1;
        } else {
            v29 = sub_145b53940((uint32_t)v27, (uint8_t)(uint32_t)(v27 >> 32), *(uint32_u *)((void *)v26 - 8), *(uint8_t *)((void *)v26 - 4));
            v30 = v26;
            v28 = v26;
            while ((uint8_t)v29 != 0) {
                v28 = (void *)v30 - 8;
                v30->f0x0_64 = v28->f0x0_64;
                v29 = sub_145b53940((uint32_t)v27, (uint8_t)(uint32_t)(v27 >> 32), *(uint32_u *)((void *)v30 - 16), *(uint8_t *)((void *)v30 - 12));
                v30 = v28;
            }
        }
        v28->f0x0_64 = v27;
        if ((void *)&v26->f0x8_64 == a2) {
            return;
        }
        v25 = v26;
        v26 = (void *)v26 + 8;
    }
}

int32_t sub_145b53940(uint32_t a1, uint8_t a2, uint32_t a3, uint8_t a4)
{
    return a1 == a3 ? (uint32_t)(a2 < a4) : (uint32_t)(a1 < a3);
}
