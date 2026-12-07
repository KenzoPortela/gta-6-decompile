#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3c7e0.h"
#include "americas/src/sub_story/game/stats/stats_142c28760.h"
#include "americas/src/sub_story/game/renderer/renderer_14441b8c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146609650 *class_146609650::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_146609650_vtbl *)((void *)&g_146609650));
    ((struct class_146347070 *)((struct class_146347070 *)((uint64_t)this + 24)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
