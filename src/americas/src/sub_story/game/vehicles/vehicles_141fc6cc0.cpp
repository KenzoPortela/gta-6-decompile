#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fc6cc0.h"
#include "americas/src/sub_story/game/scene/scene_141029ca0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033790.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146335888 *sub_141fc6cc0(void)
{
    struct class_146335888 *v1;

    v1 = (struct class_146335888 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146335780 *)((struct class_146335780 *)v1))->ctor();
        v1->vt = ((struct class_146335888_vtbl *)((void *)&g_146335888));
        v1->f0x18_32 = 0;
    }
    return v1;
}
