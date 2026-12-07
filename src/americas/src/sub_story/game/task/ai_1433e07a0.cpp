#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433e07a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/renderer/renderer_144396770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146400e18 *class_146400e18::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 208);
    }
    return this;
}
