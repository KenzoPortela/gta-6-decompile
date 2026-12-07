#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142760210.h"
#include "americas/src/sub_story/game/task/ai_141442b10.h"
#include "americas/src/sub_story/game/task/ai_141442bf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462e74b8 *class_1462e74b8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
