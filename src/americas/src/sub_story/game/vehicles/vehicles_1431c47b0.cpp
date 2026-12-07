#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c47b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14593ba10.h"

struct class_1463d5770 *sub_1431c47b0(void)
{
    struct class_1463d5770 *v1;

    v1 = (struct class_1463d5770 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463d5770 *)(v1))->ctor();
    }
    return v1;
}
