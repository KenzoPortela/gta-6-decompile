#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1010.h"
#include "americas/src/sub_story/game/task/ai_1406908f0.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/animation/animation_142b97bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633de10 *sub_145cf1010(void)
{
    struct class_14633de10 *v1;

    v1 = (struct class_14633de10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633de10_vtbl *)((void *)&g_14633de10));
    }
    return v1;
}
