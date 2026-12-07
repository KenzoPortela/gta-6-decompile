#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139500.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140dc7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ccd50 *class_1466ccd50::deleting_dtor(uint32_t a2)
{
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}
