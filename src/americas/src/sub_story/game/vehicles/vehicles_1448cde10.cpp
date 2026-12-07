#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cde10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145b2a890.h"

struct class_1466939d0 *sub_1448cde10(void)
{
    struct class_1466939d0 *v1;

    v1 = (struct class_1466939d0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        ((struct class_1466939d0 *)(v1))->ctor();
    }
    return v1;
}
