#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1432c6aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145894b30.h"

struct class_1463e9dc0 *sub_1432c6aa0(void)
{
    struct class_1463e9dc0 *v1;

    v1 = (struct class_1463e9dc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1463e4f60 *)((struct class_1463e4f60 *)v1))->ctor();
        v1->vt = ((struct class_1463e9dc0_vtbl *)((void *)&g_1463e9dc0));
        v1->f0x28_32 = 0;
    }
    return v1;
}
