#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a23290.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"

void sub_145a23290(struct s_145a23290_0 *a1, uint8_t a2, void *a3, int32_t a4)
{
    int32_t v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_145a23290_32 *v6, *v7;

    if (a3 == NULL) {
        return;
    }
    v1 = a1->f0x12c_32;
    if (a4 == -1) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            if (v1 >= 1) {
                v2 = 0;
                do {
                    sub_145a23380(a1->f0x78_64, a1->f0x130_64, v2, 0);
                    v3 = v2 + 1;
                    v2 = v3;
                } while ((uint32_t)v1 != v2);
            }
        } else {
            if (v1 < 1) {
                return;
            }
            v4 = 0;
            v5 = 0;
            do {
                v6 = (struct s_145a23290_32 *)a1->f0x78_64;
                if ((*(uint8_t *)(v6->f0x30_64 + v4) & 4) != 0) {
                    sub_145a23380(v6, a1->f0x130_64, (uint32_t)v5, 1);
                }
                v5 = v5 + 1;
                v4 = v4 + 22;
            } while ((uint32_t)v1 != v5);
        }
    } else if (v1 > a4) {
        v7 = (struct s_145a23290_32 *)a1->f0x78_64;
        if (a2 == 0 || (*(uint8_t *)(v7->f0x30_64 + (uint64_t)(uint32_t)a4 * 22) & 4) != 0) {
            sub_145a23380(v7, a1->f0x130_64, (uint32_t)a4, a2); return;
        }
    }
    return;
}

int8_t sub_145a23380(struct s_145a23380_0 *a1, void *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;

    v1 = a3;
    if (__builtin_expect(!!(a4 != 0), 0)) {
        if ((*(uint8_t *)(a1->f0x30_64 + v1 * 22) & 4) == 0) {
            return 0;
        }
        v2 = 32;
    } else {
        v2 = 0;
    }
    v3 = a2 + v1;
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xdf) | v2;
    return 1;
}
