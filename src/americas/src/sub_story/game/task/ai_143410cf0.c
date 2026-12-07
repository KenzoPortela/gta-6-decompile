#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143410cf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640a9b0 *sub_143410cf0(void)
{
    struct class_14640a9b0 *v1;

    v1 = (struct class_14640a9b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14640a9b0;
        v1->f0x8_32 = 0;
    }
    return v1;
}
