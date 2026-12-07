#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144603d40.h"
#include "americas/src/sub_story/game/system/system_1416ad3b0.h"
#include "americas/src/sub_story/game/system/system_141b7bdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648310 *sub_144603d40(void)
{
    struct class_146648310 *v1;

    v1 = (struct class_146648310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146645dc0 *)((struct class_146645dc0 *)v1))->ctor();
        v1->vt = ((struct class_146648310_vtbl *)((void *)&g_146648310));
    }
    return v1;
}
