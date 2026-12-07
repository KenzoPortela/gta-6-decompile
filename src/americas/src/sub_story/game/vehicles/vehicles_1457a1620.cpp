#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a1620.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b390.h"
#include "americas/src/sub_story/game/script/script_143648a00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9420.h"

struct class_1464839b0 *class_1464839b0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1464839b0_vtbl *)((void *)&g_1464839b0));
    sub_1457a9420(((struct s_142dd2ad0_1 *)(((char *)((void *)this)) + 8)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}
