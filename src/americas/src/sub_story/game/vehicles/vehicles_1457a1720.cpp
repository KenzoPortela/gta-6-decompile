#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a1720.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143733330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464eea50 *class_1464eea50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1464eea50_vtbl *)((void *)&g_1464eea50));
    sub_14099be90(((struct s_140005570_0 *)(((char *)((void *)this)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
