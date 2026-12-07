#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145de07b0.h"
#include "americas/src/sub_story/game/peds/peds_14150e4b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150e5f0.h"
#include "americas/src/sub_story/game/network/network_14402c520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146598670 *sub_145de07b0(void)
{
    struct class_146598670 *v1;

    v1 = (struct class_146598670 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14658e0b0 *)((struct class_14658e0b0 *)v1))->ctor();
        v1->vt = ((struct class_146598670_vtbl *)((void *)&g_146598670));
        v1->f0x2c_32 = 0;
    }
    return v1;
}
