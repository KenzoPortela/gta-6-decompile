#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db6570.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14637af90 *class_14637af90::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14637af90_vtbl *)((void *)&g_14637af90));
    sub_141ff3d40(this);
    sub_140948c20(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 32)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}
