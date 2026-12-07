#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459780c0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1406965c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef5e0.h"
#include "americas/src/sub_story/game/physics/physics_144fcae50.h"

void sub_1459780c0(struct s_1459780c0_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;

    if (a1->f0x44_8 == 0) {
        return;
    }
    v1 = 0;
    do {
        if (sub_144fcae50(((uint32_t)((uint64_t)v1 * 9) << 5) + a1->f0x48_64) == a2) {
            sub_145978110(a1, v1);
            v1 = v1 - 1;
        }
        v2 = v1 + 1;
        v1 = v2;
    } while (v1 < a1->f0x44_8);
    return;
}

void sub_145978110(struct s_145978110_0 *a1, uint64_t a2)
{
    uint8_t v1;

    v1 = a1->f0x1bc_8;
    if ((v1 & 0x20) != 0) {
        a1->f0x1bc_8 = v1 | 0x10;
        sub_1413ef5e0(a1, 1);
        a2 = (uint32_t)a2;
    }
    sub_1413ef3a0(a1, a2, 0);
    sub_1406965c0(a1, 0.0, a1->f0xe4_32, a1->f0xe8_32); return;
}
