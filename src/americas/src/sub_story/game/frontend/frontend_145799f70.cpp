#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145799f70.h"
#include "americas/src/sub_story/game/streaming/streaming_142ae84d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1463234d0 *class_1463234d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}
