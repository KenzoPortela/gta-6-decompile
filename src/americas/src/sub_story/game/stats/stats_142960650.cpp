#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142960650.h"
#include "americas/src/sub_story/game/renderer/renderer_141522490.h"
#include "americas/src/sub_story/game/stats/stats_142960570.h"
#include "americas/src/sub_story/game/audio/audio_142960610.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146306460 *class_146306460::deleting_dtor(uint32_t a2)
{
    ((struct class_146305770 *)((struct class_146305770 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
