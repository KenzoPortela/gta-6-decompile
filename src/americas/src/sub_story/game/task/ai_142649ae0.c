#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142649ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7290.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146662050 *sub_142649ae0(struct class_146662050 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->vt = (void *)&g_146662050;
    a1->f0x24_32 = 0;
    v1 = a1->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 72);
    }
    return a1;
}
