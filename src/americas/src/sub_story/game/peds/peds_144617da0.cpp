#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144617da0.h"
#include "americas/src/sub_story/game/system/system_14066ecb0.h"
#include "americas/src/sub_story/game/network/network_141a60040.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146648c70 *sub_144617da0(void)
{
    struct class_146648c70 *v1;

    v1 = (struct class_146648c70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_146641580 *)((struct class_146641580 *)v1))->ctor();
        v1->vt = ((struct class_146648c70_vtbl *)((void *)&g_146648c70));
    }
    return v1;
}
