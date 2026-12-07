#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144600800.h"
#include "americas/src/sub_story/game/script/script_14196f770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145accf30.h"

struct class_1466474c0 *sub_144600800(void)
{
    struct class_1466474c0 *v1;

    v1 = (struct class_1466474c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(720, 8);
    if (v1 != NULL) {
        ((struct class_1466474c0 *)(v1))->ctor();
    }
    return v1;
}
