#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c18b90.h"
#include "americas/src/sub_story/game/physics/physics_141e045b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8eea0.h"
#include "americas/src/sub_story/game/task/ai_145c18c10.h"

void sub_145c18b90(struct s_145c18b90_0 *a1)
{
    uint64_t v1, v2, v3;

    sub_145c18c10(a1);
    if (a1->f0x92_16 != 0) {
        v1 = a1->f0x88_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x5a_16 != 0) {
        v2 = a1->f0x50_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x42_16 != 0) {
        v3 = a1->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_141e045b0(a1->f0x20_64, a1->f0x2a_16);
    sub_141e045b0(a1->f0x8_64, a1->f0x12_16); return;
}
