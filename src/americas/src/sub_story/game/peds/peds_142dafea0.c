#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dafea0.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_144313540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_142dafea0(struct s_142dafea0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0xb94_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 2968);
        if (v3 != NULL && *(uint32_u *)v3 == a2) {
            return v3;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return NULL;
}

void sub_142dafed0(struct s_142dafed0_0 *a1, uint32_t a2)
{
    void *v1;
    struct s_142da3bd0_0 *v2;
    uint32_t v3;

    if (sub_142dafea0(a1, a2) != 0) {
        return;
    }
    if (a1->f0xb94_32 == a1->f0xb90_32) {
        return;
    }
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if (sub_144313540(v1, a2, 0, 0) != 0) {
            v2 = (struct s_142da3bd0_0 *)sub_144f97130(1752);
            if (v2 != NULL) {
                sub_142da3bd0(v2);
                sub_142da69b0(v2, v1, a2, 0, (a1->f0x10_8 & 1) == 0);
                v3 = a1->f0xb94_32;
                a1->f0xb94_32 = v3 + 1;
                *(ptr_u *)((void *)a1 + ((uint64_t)v3 << 3) + 2968) = v2;
            }
        }
    }
    return;
}
