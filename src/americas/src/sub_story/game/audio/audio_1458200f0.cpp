#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458200f0.h"
#include "americas/src/sub_story/game/stats/stats_141a93570.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088cc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"
#include "americas/src/sub_story/game/audio/audio_145820130.h"

struct class_1465a2e30 *class_1465a2e30::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1465a2e30_vtbl *)((void *)&g_1465a2e30));
    ((struct class_1465a31e8 *)((struct class_1465a31e8 *)((uint64_t)this + 24)))->dtor();
    if (a2 != 0) {
        sub_1458201e0(((uint64_t)(this)));
    }
    return this;
}
