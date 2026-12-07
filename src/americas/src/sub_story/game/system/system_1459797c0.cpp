#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1459797c0.h"
#include "americas/src/sub_story/game/peds/peds_141c8ab80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463b4508 *sub_1459797c0(void)
{
    struct class_1463b4508 *v1;

    v1 = (struct class_1463b4508 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463b4508 *)(v1))->ctor();
    }
    return v1;
}
