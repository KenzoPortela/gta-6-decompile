#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed38e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bba720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144ed38e0(struct s_144ed38e0_0 *a1)
{
    uint64_t v1, v2;

    if ((a1->f0x11_8 & 1) != 0) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
        a1->f0x0_64 = 0;
    }
    if (a1->f0x10_8 == 0 && (a1->f0x11_8 & 2) != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        a1->f0x8_64 = 0;
    }
    return;
}
