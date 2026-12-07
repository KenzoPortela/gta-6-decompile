#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1300.h"
#include "americas/src/sub_story/game/renderer/renderer_1407dff30.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#include "americas/src/sub_story/game/renderer/renderer_1417065c0.h"
#include "americas/src/sub_story/game/animation/animation_142ba8140.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ddb0 *sub_145cf1300(void)
{
    struct class_14633ddb0 *v1;

    v1 = (struct class_14633ddb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_14633bf90 *)((struct class_14633bf90 *)v1))->ctor();
        v1->vt = ((struct class_14633ddb0_vtbl *)((void *)&g_14633ddb0));
    }
    return v1;
}
