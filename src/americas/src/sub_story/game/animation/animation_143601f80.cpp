#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143601f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_14592fec0.h"

struct class_146478990 *sub_143601f80(void)
{
    struct class_146478990 *v1;

    v1 = (struct class_146478990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146478970 *)((struct class_146478970 *)v1))->ctor();
        v1->vt = ((struct class_146478990_vtbl *)((void *)&g_146478990));
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
