#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1446076d0.h"
#include "americas/src/sub_story/game/network/network_142103300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1459b7540.h"

struct class_146644d80 *sub_1446076d0(void)
{
    struct class_146644d80 *v1;

    v1 = (struct class_146644d80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146644d80 *)(v1))->ctor();
    }
    return v1;
}
