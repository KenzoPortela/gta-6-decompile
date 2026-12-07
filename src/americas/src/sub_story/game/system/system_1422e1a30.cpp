#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1422e1a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b4f5e0.h"

struct class_146546fd0 *sub_1422e1a30(void)
{
    struct class_146546fd0 *v1;

    v1 = (struct class_146546fd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461ae730 *)((struct class_1461ae730 *)v1))->ctor();
        v1->vt = ((struct class_146546fd0_vtbl *)((void *)&g_146546fd0));
    }
    return v1;
}
