#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14442a940.h"
#include "americas/src/sub_story/game/streaming/streaming_14112e6f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146601910 *sub_14442a940(void)
{
    struct class_146601910 *v1;

    v1 = (struct class_146601910 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146601910;
    }
    return v1;
}
