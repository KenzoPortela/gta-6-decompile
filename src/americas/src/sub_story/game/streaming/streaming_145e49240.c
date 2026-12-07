#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e49240.h"
#include "americas/src/sub_story/game/task/ai_1443f43d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661ab30 *sub_145e49240(void)
{
    struct class_14661ab30 *v1;

    v1 = (struct class_14661ab30 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661ab30;
    }
    return v1;
}
