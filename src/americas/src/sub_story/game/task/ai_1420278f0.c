#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420278f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641ac50 *sub_1420278f0(void)
{
    struct class_14641ac50 *v1;

    v1 = (struct class_14641ac50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff00000000;
        v1->vt = (void *)&g_14641ac50;
    }
    return v1;
}
