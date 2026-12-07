#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

void sub_145b6aff0(struct s_145b6b010_0 *a1, void *a2, uint64_t a3)
{
    uint64_t local_8;

    local_8 = (uint64_t)a2;
    sub_145b6b010(a1, &local_8, a3);
    return;
}

void sub_145b6b010(struct s_145b6b010_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_145b6b010_32 *v2;

    if (a1->f0x8_64 != 0) {
        if (a1->f0x10_64 == 0) {
            v1 = 1;
        } else if (a1->f0x18_64 == 0) {
            v1 = 2;
        } else if (a1->f0x20_64 == 0) {
            v1 = 3;
        } else if (a1->f0x28_64 == 0) {
            v1 = 4;
        } else if (a1->f0x30_64 == 0) {
            v1 = 5;
        } else if (a1->f0x38_64 == 0) {
            v1 = 6;
        } else if (a1->f0x40_64 == 0) {
            v1 = 7;
        } else if (a1->f0x48_64 == 0) {
            v1 = 8;
        } else if (a1->f0x50_64 == 0) {
            v1 = 9;
        } else if (a1->f0x58_64 == 0) {
            v1 = 10;
        } else if (a1->f0x60_64 == 0) {
            v1 = 11;
        } else if (a1->f0x68_64 == 0) {
            v1 = 12;
        } else if (a1->f0x70_64 == 0) {
            v1 = 13;
        } else if (a1->f0x78_64 == 0) {
            v1 = 14;
        } else {
            if (a1->f0x80_64 != 0) {
                v2 = *(ptr_u *)a2;
                if (v2 != NULL) {
                    VCALL(v2, 0)(v2, 1);
                }
                *(uint64_u *)a2 = 0;
                return;
            }
            v1 = 15;
        }
    } else {
        v1 = 0;
    }
    sub_1452dfc40((void *)a1 + 8 + (v1 << 3), *(uint64_u *)a2);
    *(uint32_u *)((void *)a1 + (v1 << 2) + 136) = a3;
    return;
}
