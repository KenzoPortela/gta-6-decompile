#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457fa6c0.h"
#include "americas/src/sub_story/game/weapons/weapons_1440327b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_1457fa6f0.h"

struct class_14658e340 *sub_1457fa6c0(void)
{
    struct class_14658e340 *v1;

    v1 = (struct class_14658e340 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14658e340 *)(v1))->ctor();
    }
    return v1;
}
