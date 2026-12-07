#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144618850.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145947210.h"

struct class_146648bd8 *sub_144618850(void)
{
    struct class_146648bd8 *v1;

    v1 = (struct class_146648bd8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_146640b08 *)((struct class_146640b08 *)v1))->ctor();
        v1->vt = ((struct class_146648bd8_vtbl *)((void *)&g_146648bd8));
    }
    return v1;
}
