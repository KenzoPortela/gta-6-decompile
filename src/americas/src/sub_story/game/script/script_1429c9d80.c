#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429c9d80.h"
#include "americas/src/sub_story/game/script/script_1428a13e0.h"
#include "americas/src/sub_story/game/script/script_1429c9de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14630af60 *sub_1429c9d80(void)
{
    struct class_14630af60 *v1;

    v1 = (struct class_14630af60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14630af60;
        sub_1429c9de0((void *)v1 + 8);
    }
    return v1;
}
