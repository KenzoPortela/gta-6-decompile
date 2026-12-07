#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235e6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14235e6e0(uint64_t a1, struct s_14235e6e0_1 *a2)
{
    uint64_t v1, v2;

    if (a2->f0x22_16 != 0) {
        v1 = a2->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x12_16 != 0) {
        v2 = a2->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}
