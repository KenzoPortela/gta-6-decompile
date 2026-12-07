#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14286cb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14135e9a0.h"

void sub_14286cb80(struct s_14286cb80_0 *a1, void *a2)
{
    uint32_t v1, v5, v8, v9;
    void *v2, *v3, *v10;
    uint64_t v4, v6;
    struct s_14286cb80_32 *v7;

    v1 = a1->f0xbc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xc0_64;
    v3 = v2 + ((uint64_t)v1 << 2) - 4;
    v4 = v1;
    for (;;) {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b10;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b10;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22 || (v9 = v7->f0x30_32, (v8 & v9) != v9) || (uint32_t)v6 * v7->f0x8_32 + v7->f0x0_64 != (uint64_t)a2) goto continue_b10;
        v4 = (uint32_t)v4 - 1;
        v10 = v2 + (v4 << 2);
        if (v3 != v10) {
            *(uint32_u *)v3 = *(uint32_u *)v10;
            v4 = a1->f0xbc_32 - 1;
            v2 = (void *)a1->f0xc0_64;
        }
        a1->f0xbc_32 = v4;
    continue_b10:
        if (v3 != v2) {
            v3 = v3 - 4;
        } else {
            break;
        }
    }
    return;
}
