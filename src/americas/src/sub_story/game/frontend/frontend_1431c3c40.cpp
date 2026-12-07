#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c3c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145b34840.h"

struct class_1463d7f40 *sub_1431c3c40(void)
{
    struct class_1463d7f40 *v1;

    v1 = (struct class_1463d7f40 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(480, 8);
    if (v1 != NULL) {
        ((struct class_1463d7f40 *)(v1))->ctor();
    }
    return v1;
}
