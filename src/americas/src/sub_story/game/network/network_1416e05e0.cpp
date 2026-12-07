#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e05e0.h"
#include "americas/src/sub_story/game/network/network_1416e0620.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146675d00 *sub_1416e05e0(void)
{
    struct class_146675d00 *v1;

    v1 = (struct class_146675d00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146675cc0 *)((struct class_146675cc0 *)v1))->ctor();
        v1->vt = ((struct class_146675d00_vtbl *)((void *)&g_146675d00));
        *(uint128_u *)(((char *)((void *)v1)) + 16) = 0;
    }
    return v1;
}
