#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca2960.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"
#include "americas/src/sub_story/game/system/system_140abe170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146719db0 *sub_144ca2960(void)
{
    struct class_146719db0 *v1;

    v1 = (struct class_146719db0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        ((struct class_146719db0 *)(v1))->ctor();
    }
    return v1;
}
