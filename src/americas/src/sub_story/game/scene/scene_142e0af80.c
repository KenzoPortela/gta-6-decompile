#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e0af80.h"
#include "americas/src/sub_story/game/renderer/renderer_141b35550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e0af80(struct s_142e0af80_0 *a1)
{
    uint64_t v1;

    a1->f0x374_32 = 0;
    v1 = a1->f0x378_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x370_32 = 0;
    a1->f0x378_64 = 0;
    a1->f0x258_64 = 24;
    return;
}
