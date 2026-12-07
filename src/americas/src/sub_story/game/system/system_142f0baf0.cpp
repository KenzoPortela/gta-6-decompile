#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142f0baf0.h"
#include "americas/src/sub_story/game/system/system_14193b800.h"
#include "americas/src/sub_story/game/system/system_14193b840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a0400 *sub_142f0baf0(void)
{
    struct class_1463a0400 *v1;

    v1 = (struct class_1463a0400 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(152, 8);
    if (v1 != NULL) {
        ((struct class_1463a0400 *)(v1))->ctor();
    }
    return v1;
}
