#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402ec340.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1430196b0.h"
#include "unsorted/144db7770.h"
#include "unsorted/144f1f5f0.h"
#include "unsorted/144f924c0.h"

int8_t sub_1402ec340(struct s_1402ec340_0 *a1)
{
    struct s_1402ec340_32 *v1;
    uint32_t v2, v6;
    void *v3, *v5;
    uint64_t v4;
    struct s_1402ec340_33 *v7;

    v1 = (struct s_1402ec340_32 *)sub_1402ec3d0((void *)a1 + 16);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return 1;
    }
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = 0;
    for (;;) {
        v5 = v3 + v4;
        v6 = *(uint32_u *)(v5 + 4);
        if (v6 != 0) {
            if ((*(uint8_t *)(v5 + 24) & 8) == 0) {
                if ((uint8_t)sub_144db7770(v6) != 0) {
                    v7 = (struct s_1402ec340_33 *)sub_144f1f810(*(uint32_u *)v5);
                    if (v7 != NULL) {
                        v1 = (struct s_1402ec340_32 *)sub_144f93d60(v7->f0x24_32, v7->f0x28_64, 49);
                        if (v1 != NULL && (v1->f0x1c_8 & 1) != 0) break;
                    }
                }
            }
        }
        v4 = v4 + 28;
        if ((uint64_t)v2 * 9 + (uint64_t)v2 * 18 + v2 == v4) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_1402ec3d0(struct s_1402ec3d0_0 *a1)
{
    void *v1;
    uint32_t v2;

    if (a1->f0x40_32 != 0) {
        v1 = (void *)a1->f0x58_64;
        v2 = a1->f0x54_32;
        if ((uint8_t)sub_143019b10(v2, v1) != 0) {
            return sub_143019b30(v2, v1, 0);
        }
    }
    return 0;
}
