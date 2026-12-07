#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145799550.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/stats/stats_141a93570.h"
#include "americas/src/sub_story/game/physics/physics_1440a16a0.h"
#include "americas/src/sub_story/game/audio/audio_145820130.h"

struct class_1465a2e78 *class_1465a2e78::deleting_dtor(uint32_t a2)
{
    ((struct class_1465a31e8 *)((struct class_1465a31e8 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
