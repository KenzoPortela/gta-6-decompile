#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf0f30.h"
#include "americas/src/sub_story/game/peds/peds_14038da30.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/animation/animation_142b96fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633de70 *sub_145cf0f30(void)
{
    struct class_14633de70 *v1;

    v1 = (struct class_14633de70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633de70_vtbl *)((void *)&g_14633de70));
    }
    return v1;
}
