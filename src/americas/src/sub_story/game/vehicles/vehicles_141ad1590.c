#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1590.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"

void *sub_141ad1590(struct s_141ad1590_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_141ad1590_32 *v2;
    struct s_141ad1590_33 *v4;

    v1 = a1->f0x78_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(ptr_u *)(a1->f0x70_64 + ((uint64_t)(a2 % v1) << 3));
        for (; v2 != NULL; v2 = v2->f0x10_64) {
            if (v2->f0x0_32 == a2) {
                return (void *)v2->f0x8_64;
            }
        }
    }
    v3 = a1->f0x8_32;
    if (v3 == 0) {
        return NULL;
    }
    v4 = *(ptr_u *)(a1->f0x0_64 + ((uint64_t)(a2 % v3) << 3));
    if (v4 == NULL) {
        return NULL;
    }
    while (v4->f0x0_32 != a2) {
        v4 = (struct s_141ad1590_33 *)v4->f0x160_64;
        if (v4 == NULL) {
            return NULL;
        }
    }
    return (void *)v4 + 8;
}
