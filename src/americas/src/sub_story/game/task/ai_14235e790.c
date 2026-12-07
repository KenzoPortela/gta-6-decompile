#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235e790.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_14235e790(uint64_t a1, struct s_14235e790_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2->f0x4a_16 != 0) {
        v1 = a2->f0x40_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v2 = a2->f0x30_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x2a_16 != 0) {
        v3 = a2->f0x20_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0x1a_16 != 0) {
        v4 = a2->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    return sub_1403c9020(a2);
}
