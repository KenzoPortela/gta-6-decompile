#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144330110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b7080.h"

struct class_1465c4560 *sub_144330110(void)
{
    struct class_1465c4560 *v1;

    v1 = (struct class_1465c4560 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465c4560 *)(v1))->ctor();
    }
    return v1;
}
