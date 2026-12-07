#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c6330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459467d0.h"

struct class_1463d34a0 *sub_1431c6330(void)
{
    struct class_1463d34a0 *v1;

    v1 = (struct class_1463d34a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d34a0 *)(v1))->ctor();
    }
    return v1;
}
