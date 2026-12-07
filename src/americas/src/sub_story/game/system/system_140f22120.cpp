#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f22120.h"
#include "americas/src/sub_story/game/system/system_140f22150.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e14f0 *sub_140f22120(void)
{
    struct class_1466e14f0 *v1;

    v1 = (struct class_1466e14f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_1466e14f0 *)(v1))->ctor();
    }
    return v1;
}
