#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1422e5c60.h"
#include "americas/src/sub_story/game/system/system_1422e1a30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b4f5e0.h"

struct class_146546f70 *sub_1422e5c60(void)
{
    struct class_146546f70 *v1;

    v1 = (struct class_146546f70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1461ae730 *)((struct class_1461ae730 *)v1))->ctor();
        v1->vt = ((struct class_146546f70_vtbl *)((void *)&g_146546f70));
    }
    return v1;
}
