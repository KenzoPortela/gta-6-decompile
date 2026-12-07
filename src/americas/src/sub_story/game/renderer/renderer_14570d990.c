#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d990.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/stats/stats_140d8bf10.h"

void sub_14570d990(struct s_14570d990_0 *a1, struct s_140d8bf10_0 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    v1 = a1->f0x1bc_32;
    if (v1 == a1->f0x1b8_32) {
        return;
    }
    v2 = (uint32_t)sub_140d8bf10(a2, a3);
    if (v2 == 0) {
        return;
    }
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            if (*(uint64_u *)((void *)a1 + v4 + 448) == v2) {
                return;
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x1bc_32 = v1 + 1;
    *(uint64_u *)((void *)a1 + ((uint64_t)v1 << 3) + 448) = v2;
    return;
}
