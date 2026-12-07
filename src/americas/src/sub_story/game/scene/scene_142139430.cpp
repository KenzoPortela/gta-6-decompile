#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139430.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140dc7190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466ccba0 *class_1466ccba0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466ccba0_vtbl *)((void *)&g_1466ccba0));
    this->f0x30_64 = 5;
    ((struct class_1466cd890 *)((struct class_1466cd890 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
