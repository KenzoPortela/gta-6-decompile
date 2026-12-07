#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436cc220.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146625ae0 *sub_1436cc220(void)
{
    struct class_146625ae0 *v1;

    v1 = (struct class_146625ae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146625ae0;
        v1->f0x8_32 = 0;
        sub_1401bd1f0((void *)v1 + 16, 0, 0);
        v1->f0x20_32 = 0;
    }
    return v1;
}
