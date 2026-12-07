#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144603f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_14594cfc0.h"

struct class_146645bc8 *sub_144603f50(void)
{
    struct class_146645bc8 *v1;

    v1 = (struct class_146645bc8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(208, 16);
    if (v1 != NULL) {
        ((struct class_146645bc8 *)(v1))->ctor();
    }
    return v1;
}
