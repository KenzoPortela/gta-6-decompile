#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1434101d0.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14640b1a0 *sub_1434101d0(void)
{
    struct class_14640b1a0 *v1;

    v1 = (struct class_14640b1a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14640b1a0;
        v1->f0x88_64 = 0x4100000040000000;
        v1->f0x90_32 = 0x41800000;
    }
    return v1;
}
