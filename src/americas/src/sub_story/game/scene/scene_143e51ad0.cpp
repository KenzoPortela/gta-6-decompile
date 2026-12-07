#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e51ad0.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655ce00 *sub_143e51ad0(void)
{
    struct class_14655ce00 *v1;

    v1 = (struct class_14655ce00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 16);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655ce00_vtbl *)((void *)&g_14655ce00));
        v1->f0x20_64 = 0;
        v1->f0x28_32 = 0;
    }
    return v1;
}
