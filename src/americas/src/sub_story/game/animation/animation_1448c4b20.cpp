#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1448c4b20.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146694050 *sub_1448c4b20(void)
{
    struct class_146694050 *v1;

    v1 = (struct class_146694050 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146694050_vtbl *)((void *)&g_146694050));
        (*(uint32_u *)((char *)(v1) + 0x38)) = 0;
    }
    return v1;
}
