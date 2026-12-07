#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ca0910.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e2280.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e22d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c16a30.h"
#include "americas/src/sub_story/game/control/control_1422f01c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b1180 *sub_145ca0910(void)
{
    struct class_1461b1180 *v1;

    v1 = (struct class_1461b1180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1461aef30 *)((struct class_1461aef30 *)v1))->ctor();
        v1->vt = ((struct class_1461b1180_vtbl *)((void *)&g_1461b1180));
    }
    return v1;
}
