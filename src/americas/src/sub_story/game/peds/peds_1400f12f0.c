#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1400f12f0.h"

uint64_t sub_1400f12f0(struct s_1400f12f0_0 *a1, int32_t a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;

    if (a2 < 0) {
        return 0;
    }
    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = v1;
        do {
            if (*(uint32_u *)(v2 + 48) == (uint32_t)a2) {
                return (uint64_t)v2;
            }
            v2 = v2 + 88;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = a1->f0x24_32;
    if (v4 == 0) {
        return 0;
    }
    v2 = (void *)a1->f0x28_64;
    v5 = v4;
    while (*(uint32_u *)(v2 + 48) != (uint32_t)a2) {
        if (v5 == 1) {
            return 0;
        }
        v2 = v2 + 88;
        v5 = v5 - 1;
    }
    return (uint64_t)v2;
}
