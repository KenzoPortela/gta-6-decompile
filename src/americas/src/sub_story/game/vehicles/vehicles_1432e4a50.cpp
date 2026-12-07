#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3ca80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463df640 *sub_1432e4a50(void)
{
    struct class_1463df640 *v1;

    v1 = (struct class_1463df640 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(1152, 16);
    if (v1 != NULL) {
        ((struct class_1463df640 *)(v1))->ctor();
    }
    return v1;
}
