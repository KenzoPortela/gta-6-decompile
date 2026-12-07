#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a2010.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca7030.h"
#include "americas/src/sub_story/game/streaming/streaming_144ca70d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457b4da0.h"

struct class_14671cd88 *class_14671cd88::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14671cd88_vtbl *)((void *)&g_14671d6a8));
    sub_1457b52e0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}
