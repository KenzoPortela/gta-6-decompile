#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142926230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_142926230(struct s_142926230_0 *a1, struct s_142926230_1 *a2, struct s_142926230_2 *a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v3, v4, v7, v8;

    a1->f0x0_64 = 0x100000002;
    a1->f0x88_32 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = v1 < 16 ? v1 : 16;
        v3 = 0;
        do {
            v4 = v3 << 3;
            *(uint64_u *)((void *)a1 + v4 + 8) = *(uint64_u *)((void *)a2 + v4 + 8);
            v3 = v3 + 1;
        } while (v2 != v3);
        a1->f0x88_32 = v3;
    }
    a1->f0x110_32 = 0;
    v5 = a3->f0x80_32;
    v6 = v5 < 16 ? v5 : 16;
    if (v5 != 0) {
        v7 = 0;
        do {
            v8 = v7 << 3;
            v7 = v7 + 1;
            *(uint64_u *)((void *)a1 + v8 + 144) = *(uint64_u *)((void *)a3 + v8);
        } while (v6 != v7);
        a1->f0x110_32 = v6;
    }
    return;
}
