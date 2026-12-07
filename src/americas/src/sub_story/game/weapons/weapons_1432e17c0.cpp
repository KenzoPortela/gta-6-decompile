#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432e17c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14599c920.h"

struct class_1463e0b80 *sub_1432e17c0(void)
{
    struct class_1463e0b80 *v1;

    v1 = (struct class_1463e0b80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1463e0b80 *)(v1))->ctor();
    }
    return v1;
}
