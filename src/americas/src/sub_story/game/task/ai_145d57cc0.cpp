#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d57cc0.h"
#include "americas/src/sub_story/game/task/ai_14340ceb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145824290.h"

struct class_14640b2c0 *sub_145d57cc0(void)
{
    struct class_14640b2c0 *v1;

    v1 = (struct class_14640b2c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146403570 *)((struct class_146403570 *)v1))->ctor();
        v1->vt = ((struct class_14640b2c0_vtbl *)((void *)&g_14640b2c0));
    }
    return v1;
}
