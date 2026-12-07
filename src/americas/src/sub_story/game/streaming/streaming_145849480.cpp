#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145849480.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/physics/physics_141e117e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458494d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458495f0.h"

struct class_1462f7cc0 *class_1462f7cc0::deleting_dtor(uint32_t a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 16;
    this->vt = ((struct class_1462f7cc0_vtbl *)((void *)&g_1462f7cc0));
    sub_1458494d0(((struct s_1458494d0_0 *)(((char *)((void *)this)) + 32)));
    sub_1458495f0(((struct s_140003fc0_0 *)(v1)));
    ((struct class_146727710 *)((struct class_146727710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
