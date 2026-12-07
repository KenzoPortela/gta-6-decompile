#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eee90.h"
#include "americas/src/sub_story/game/stats/stats_14034cec0.h"
#include "americas/src/sub_story/game/stats/stats_140b44b60.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eede0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ccba0 *class_1463ccba0::deleting_dtor(uint32_t a2)
{
    ((struct class_1463ccb30 *)((struct class_1463ccb30 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 136);
    }
    return this;
}
