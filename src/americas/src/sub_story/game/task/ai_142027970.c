#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142027970.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641abf0 *sub_142027970(void)
{
    struct class_14641abf0 *v1;

    v1 = (struct class_14641abf0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff00000000;
        v1->vt = (void *)&g_14641abf0;
    }
    return v1;
}
