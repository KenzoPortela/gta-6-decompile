#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1442e9640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b6eb0.h"

struct class_1465cb130 *sub_1442e9640(void)
{
    struct class_1465cb130 *v1;

    v1 = (struct class_1465cb130 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_1465cb130 *)(v1))->ctor();
    }
    return v1;
}
