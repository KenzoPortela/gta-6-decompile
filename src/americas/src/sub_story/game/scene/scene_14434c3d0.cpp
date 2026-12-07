#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14434c3d0.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/system/system_141c7e810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465e94e0 *sub_14434c3d0(void)
{
    struct class_1465e94e0 *v1;

    v1 = (struct class_1465e94e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1465e7c60 *)((struct class_1465e7c60 *)v1))->ctor();
        v1->vt = ((struct class_1465e94e0_vtbl *)((void *)&g_1465e94e0));
    }
    return v1;
}
