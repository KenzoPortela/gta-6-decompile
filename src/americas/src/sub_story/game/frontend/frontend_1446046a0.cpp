#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1446046a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14585dfb0.h"

struct class_14664fb50 *sub_1446046a0(void)
{
    struct class_14664fb50 *v1;

    v1 = (struct class_14664fb50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_146645a30 *)((struct class_146645a30 *)v1))->ctor();
        v1->vt = ((struct class_14664fb50_vtbl *)((void *)&g_14664fb50));
    }
    return v1;
}
