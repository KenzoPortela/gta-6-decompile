#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf1a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"

void sub_145bcf1a0(uint64_t a1, struct s_145bcf1c0_2 *a2)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = a1;
    sub_145bcf1c0(local_20, &local_28, a2);
    return;
}

void sub_145bcf1c0(struct s_145bcf1c0_0 *a1, void *a2, struct s_145bcf1c0_2 *a3)
{
    struct s_145bcf1c0_2 *v1, *v4, *v5;
    uint64_t v2, v3, v6;
    uint8_t v7;

    v1 = *(ptr_u *)&g_149a46d60;
    if (v1 != NULL) {
        v2 = *(uint64_u *)a2;
        do {
            if (v2 >= v1->f0x60_64) {
                v3 = v1->f0x48_64;
                v4 = (struct s_145bcf1c0_2 *)(v3 & 0xfffffffffffffffe);
                if (v4 != NULL) {
                    v1 = v4;
                    continue;
                }
                v1->f0x48_64 = v3 | (uint64_t)a3;
            } else {
                v5 = (struct s_145bcf1c0_2 *)v1->f0x50_64;
                if (v5 != NULL) {
                    v1 = v5;
                    continue;
                }
                v1->f0x50_64 = (uint64_t)a3;
            }
            a3->f0x58_64 = (uint64_t)v1;
            goto L_b2;
        } while (v1 != NULL);
        v6 = 0;
        a3 = NULL;
        v7 = 0;
        goto L_b3;
    }
    *(ptr_u *)&g_149a46d60 = a3;
    if (a3 == NULL) {
        v6 = 0;
        a3 = NULL;
        v7 = 0;
        goto L_b3;
    }
L_b2:
    a3->f0x48_8 = a3->f0x48_8 | 1;
    sub_145bcf290(a3);
    a3->f0x60_64 = *(uint64_u *)a2;
    *(uint64_u *)&g_149a46d68 = *(uint64_u *)&g_149a46d68 + 1;
    v6 = a3->f0x60_64;
    v7 = 1;
L_b3:
    a1->f0x0_64 = v6;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_64 = (uint64_t)&g_149a46d60;
    a1->f0x18_8 = v7;
    return;
}

void sub_145bcf290(struct s_145bcf290_0 *a1)
{
    struct s_145bcf290_32 *v1;
    struct s_145bcf290_0 *v2, *v6, *v9, *v11, *v12;
    uint64_t v3, v8, v10, v13, v14;
    void *v4, *v5;
    struct s_145bcf290_33 *v7;

    v1 = *(ptr_u *)&g_149a46d60;
    if ((void *)v1 == a1) {
        v1->f0x48_8 = v1->f0x48_8 & 0xfe;
        return;
    }
    v2 = (struct s_145bcf290_0 *)a1->f0x58_64;
    v3 = v2->f0x48_64;
    if (((uint8_t)v3 & 1) == 0) {
        v1->f0x48_8 = v1->f0x48_8 & 0xfe;
        return;
    }
    v4 = (void *)v2 + 72;
    v5 = (void *)a1 + 88;
    do {
        v6 = (struct s_145bcf290_0 *)v2->f0x58_64;
        v7 = (struct s_145bcf290_33 *)v6->f0x50_64;
        if ((void *)v2 == v7) {
            v7 = (struct s_145bcf290_33 *)(v6->f0x48_64 & 0xfffffffffffffffe);
            if (v7 == NULL || (v7->f0x48_8 & 1) == 0) {
                v8 = v3 & 0xfffffffffffffffe;
                if ((uint64_t)a1 != v8) {
                    v9 = v2;
                    v2 = a1;
                } else {
                    sub_1441e0fe0(v2);
                    v9 = (struct s_145bcf290_0 *)v2->f0x58_64;
                    v8 = v9->f0x48_64 & 0xfffffffffffffffe;
                    a1 = v2;
                }
                v9->f0x48_64 = v8;
                v10 = *(uint64_u *)(v2->f0x58_64 + 88) + 72;
                *(uint64_u *)v10 = *(uint64_u *)v10 | 1;
                sub_1441e1050(*(uint64_u *)(v2->f0x58_64 + 88));
                goto L_b10;
            }
        } else if (v7 == NULL || (v7->f0x48_8 & 1) == 0) {
            if ((uint64_t)a1 == v2->f0x50_64) {
                sub_1441e1050(v2);
                v11 = (struct s_145bcf290_0 *)v2->f0x58_64;
                v3 = v11->f0x48_64;
                a1 = v2;
                v12 = v2;
                v2 = v11;
            } else {
                v12 = a1;
            }
            v2->f0x48_64 = v3 & 0xfffffffffffffffe;
            v13 = *(uint64_u *)(a1->f0x58_64 + 88) + 72;
            *(uint64_u *)v13 = *(uint64_u *)v13 | 1;
            sub_1441e0fe0(*(uint64_u *)(a1->f0x58_64 + 88));
            a1 = v12;
            goto L_b10;
        }
        *(uint64_u *)v4 = v3 & 0xfffffffffffffffe;
        v7->f0x48_8 = v7->f0x48_8 & 0xfe;
        v14 = *(uint64_u *)(*(uint64_u *)v5 + 88) + 72;
        *(uint64_u *)v14 = *(uint64_u *)v14 | 1;
        a1 = *(ptr_u *)(*(uint64_u *)v5 + 88);
    L_b10:
        v1 = *(ptr_u *)&g_149a46d60;
        if ((void *)a1 == v1) {
            v1->f0x48_8 = v1->f0x48_8 & 0xfe;
            return;
        }
        v2 = (struct s_145bcf290_0 *)a1->f0x58_64;
        v3 = v2->f0x48_64;
        v4 = (void *)v2 + 72;
        v5 = (void *)a1 + 88;
    } while (((uint8_t)v3 & 1) != 0);
    v1->f0x48_8 = v1->f0x48_8 & 0xfe;
    return;
}
