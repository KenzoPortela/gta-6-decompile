#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448c5670.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146693fc0 *sub_1448c5670(void)
{
    struct class_146693fc0 *v1;

    v1 = (struct class_146693fc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_14671b360 *)((struct class_14671b360 *)v1))->ctor();
        v1->vt = ((struct class_146693fc0_vtbl *)((void *)&g_146693fc0));
        v1->f0x48_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 56) = 0;
    }
    return v1;
}
