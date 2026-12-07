#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422ffb70.h"
#include "americas/src/sub_story/game/task/ai_1419d0ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422ffbb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461a96e0 *class_1461a96e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
