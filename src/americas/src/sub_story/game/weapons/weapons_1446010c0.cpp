#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1446010c0.h"
#include "americas/src/sub_story/game/network/network_141a44f30.h"
#include "americas/src/sub_story/game/task/ai_141d31380.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1458582c0.h"

struct class_14664fff0 *sub_1446010c0(void)
{
    struct class_14664fff0 *v1;

    v1 = (struct class_14664fff0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(368, 16);
    if (v1 != NULL) {
        ((struct class_146647120 *)((struct class_146647120 *)v1))->ctor();
        v1->vt = ((struct class_14664fff0_vtbl *)((void *)&g_14664fff0));
    }
    return v1;
}
