#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14066c8b0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14002c7f0.h"
#include "unsorted/14021d1d0.h"
#include "unsorted/140511a10.h"
#include "unsorted/143b70860.h"
#include "unsorted/144f857b0.h"

void sub_14066c8b0(void)
{
    sub_14066c910(&g_14927fa78, &g_146c133b8, 1);
    sub_14066c910(&g_14927fa88, &g_146c133bc, 0);
    sub_14066c910(&g_14927fa98, &g_146c133c0, 0);
    sub_14066c910(&g_14927faa8, &g_146c133c4, 0); return;
}

void sub_14066c910(struct s_14066c910_0 *a1, void *a2, uint8_t a3)
{
    bool v1;
    int32_t v2, v3, v5, v6, v7, v9, v10;
    uint64_t v4;
    struct s_14066c910_35 *v8;
    struct s_14066c910_33 *v11;

    v1 = a3 != 0;
    v2 = v1 ? (uint32_t)150 : 50;
    v3 = v1 ? (uint32_t)30 : 5;
    v4 = sub_144f86280();
    v5 = *(uint32_u *)(*(uint64_u *)&g_14aad3cd0 + 56);
    if ((uint32_t)v4 > 3) {
        if (v5 >= v2) {
            return;
        }
        if (*(int32_u *)&g_14927f8a0 > v3) {
            return;
        }
        v6 = a1->f0x4_32;
        do {
            v7 = *(uint32_u *)a2 + 1;
            *(uint32_u *)a2 = v7;
            if (v7 >= v6) {
                return;
            }
            v8 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v7 << 3));
            if (v8 != NULL) {
                if ((uint8_t)VCALL(v8, 8)(v8)   != 0) {
                    sub_143b77570(v8->f0x40_32);
                }
            }
            if (*(int32_u *)(*(uint64_u *)&g_14aad3cd0 + 56) >= v2) {
                return;
            }
        } while (*(int32_u *)&g_14927f8a0 <= v3);
    } else {
        if (v5 > 299) {
            return;
        }
        v9 = a1->f0x4_32;
        do {
            v10 = *(uint32_u *)a2 + 1;
            *(uint32_u *)a2 = v10;
            if (v10 >= v9) {
                return;
            }
            v11 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v10 << 3));
            if (v11 == NULL) continue;
            if ((uint8_t)VCALL(v11, 8)(v11)   != 0) {
                sub_143b77570(v11->f0x40_32);
            }
        } while (*(int32_u *)(*(uint64_u *)&g_14aad3cd0 + 56) < 300);
    }
    return;
}
