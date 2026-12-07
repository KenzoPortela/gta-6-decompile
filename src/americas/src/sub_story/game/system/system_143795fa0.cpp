#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143795fa0.h"
#include "americas/src/sub_story/game/system/system_142056fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_145ba6d50.h"

struct class_14650cb30 *sub_143795fa0(void)
{
    struct class_14650cb30 *v1;

    v1 = (struct class_14650cb30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14650cb30 *)(v1))->ctor();
    }
    return v1;
}
