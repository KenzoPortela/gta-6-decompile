#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1423a5460.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f740.h"
#include "americas/src/sub_story/game/frontend/frontend_1423513b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423514c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461c3fb0 *class_1461c3fb0::deleting_dtor(uint32_t a2)
{
    ((struct class_1461cba80 *)((struct class_1461cba80 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}
