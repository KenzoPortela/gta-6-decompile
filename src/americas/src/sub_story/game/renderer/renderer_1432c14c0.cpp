#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c14c0.h"
#include "americas/src/sub_story/game/system/system_141848a70.h"
#include "americas/src/sub_story/game/system/system_141e20f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e5cc0 *sub_1432c14c0(void)
{
    struct class_1463e5cc0 *v1;

    v1 = (struct class_1463e5cc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1088, 16);
    if (v1 != NULL) {
        ((struct class_1463e5cc0 *)(v1))->ctor();
    }
    return v1;
}
