#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a2e50.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2da30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465147e0 *class_1465147e0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
