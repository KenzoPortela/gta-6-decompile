#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142960570.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"
#include "americas/src/sub_story/game/physics/physics_1416b7b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146305770::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146305770_vtbl *)((void *)&g_146305770));
    v1 = this->f0x8_64;
    if (v1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 80); return;
}
