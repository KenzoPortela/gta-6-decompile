#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde330.h"
#include "americas/src/sub_story/game/stats/stats_141aaefe0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319530 *sub_145cde330(void)
{
    struct class_146319530 *v1;

    v1 = (struct class_146319530 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146319530;
        v1->f0x8_32 = 0x5dc0000;
        v1->f0xc_16 = 0;
        v1->f0xe_8 = 0;
    }
    return v1;
}
