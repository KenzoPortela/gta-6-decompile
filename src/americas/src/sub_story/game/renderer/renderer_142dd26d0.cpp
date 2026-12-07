#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142dd26d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146383230 *sub_142dd26d0(void)
{
    struct class_146383230 *v1;

    v1 = (struct class_146383230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_14637ff80 *)((struct class_14637ff80 *)v1))->ctor();
        v1->f0x40_32 = 0;
        *(uint128_u *)(((char *)((void *)v1)) + 48) = 0;
        v1->vt = ((struct class_146383230_vtbl *)((void *)&g_146383230));
    }
    return v1;
}
