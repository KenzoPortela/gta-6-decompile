#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0fa0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9710.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/animation/animation_142b97b90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633de40 *sub_145cf0fa0(void)
{
    struct class_14633de40 *v1;

    v1 = (struct class_14633de40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633de40_vtbl *)((void *)&g_14633de40));
    }
    return v1;
}
