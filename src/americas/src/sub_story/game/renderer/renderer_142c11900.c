#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142c11900.h"
#include "americas/src/sub_story/game/peds/peds_14143b1a0.h"
#include "americas/src/sub_story/game/scene/scene_142c11450.h"

void sub_142c11900(struct s_142c11900_0 *a1, uint32_t a2, uint32_t a3)
{
    uint16_t v1, v6;
    uint32_t v2, v3;
    void *v4, *v5, *v7;

    v1 = a1->f0x78_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a1->f0x70_64;
        v5 = v4 + (uint64_t)v2 * 20;
        if (*(uint32_u *)v5 != a2 || *(uint32_u *)(v5 + 4) != a3) {
            v2 = v2 + 1;
        } else {
            v6 = v3 - 1;
            a1->f0x78_16 = v6;
            v7 = v4 + (uint64_t)v6 * 20;
            *(uint32_u *)(v5 + 16) = *(uint32_u *)(v7 + 16);
            *(uint128_u *)v5 = *(uint128_u *)v7;
            v3 = a1->f0x78_16;
        }
    } while (v2 < (uint16_t)v3);
    return;
}
