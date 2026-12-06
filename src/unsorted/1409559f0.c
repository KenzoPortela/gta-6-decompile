#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409559f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140114120.h"
#include "unsorted/1408e7310.h"
#include "unsorted/140955a90.h"
#include "unsorted/144d9dab0.h"

int8_t sub_1409559f0(struct s_1409559f0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v4, v8, v9;
    void *v5, *v6, *v7;

    if ((uint8_t)sub_140955a90((void *)a1 + 56, a2, a3, a4) != 0) {
        v1 = sub_1408e7d50(a1->f0x20_32);
        if (v1 == 0) {
            v2 = 0;
        } else {
            v3 = a1->f0x38_32;
            sub_140004b40(&g_147f032b8);
            v4 = v3 & 0x3fffff;
            if (v4 <= 7) {
                v5 = (void *)(v1 + (uint64_t)v4 * 24);
                v6 = v5 + 104;
                v7 = v5 + 116;
                v8 = *(uint32_u *)v7;
                if (v8 != -1) {
                    if (v8 == 0) {
                        sub_144d9dab0(&g_147f032b8);
                        return 0;
                    }
                    if (v8 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v7 = 0;
                        *(uint64_u *)v6 = 0;
                        sub_144d9dab0(&g_147f032b8);
                        return 0;
                    }
                }
                v9 = *(uint32_u *)(v5 + 112);
                sub_144d9dab0(&g_147f032b8);
                v2 = 1;
                if (v9 != v3) {
                    return 0;
                }
                return v2;
            }
            sub_144d9dab0(&g_147f032b8);
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    return v2;
}
