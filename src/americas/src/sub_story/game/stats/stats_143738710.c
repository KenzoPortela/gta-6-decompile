#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143738710.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ec9c0 *sub_143738710(void)
{
    struct class_1464ec9c0 *v1;

    v1 = (struct class_1464ec9c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464ec9c0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
