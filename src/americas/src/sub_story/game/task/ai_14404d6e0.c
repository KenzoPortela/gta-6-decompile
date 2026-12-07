#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14404d6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14404d6e0(struct s_14404d6e0_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
        a1->f0x8_64 = 0;
    }
    a1->f0x10_16 = 0;
    return;
}
