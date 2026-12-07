#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e92a0.h"
#include "americas/src/sub_story/game/stats/stats_1407deb40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466083f0 *sub_1420e92a0(void)
{
    struct class_1466083f0 *v1;

    v1 = (struct class_1466083f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1466083f0;
        v1->f0x14_32 = 0;
    }
    return v1;
}
