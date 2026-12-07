#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420277f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641ad30 *sub_1420277f0(void)
{
    struct class_14641ad30 *v1;

    v1 = (struct class_14641ad30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff00000000;
        v1->vt = (void *)&g_14641ad30;
    }
    return v1;
}
