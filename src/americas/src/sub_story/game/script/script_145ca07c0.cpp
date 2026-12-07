#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ca07c0.h"
#include "americas/src/sub_story/game/system/system_141975a60.h"
#include "americas/src/sub_story/game/control/control_141975ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1422ebd80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b1880 *sub_145ca07c0(void)
{
    struct class_1461b1880 *v1;

    v1 = (struct class_1461b1880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_1461ae6b0 *)((struct class_1461ae6b0 *)v1))->ctor();
        v1->vt = ((struct class_1461b1880_vtbl *)((void *)&g_1461b1880));
    }
    return v1;
}
