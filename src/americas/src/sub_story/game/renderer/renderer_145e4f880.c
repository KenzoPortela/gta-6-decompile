#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4f880.h"
#include "americas/src/sub_story/game/task/ai_1420ebef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466041f0 *sub_145e4f880(void)
{
    struct class_1466041f0 *v1;

    v1 = (struct class_1466041f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1466041f0;
    }
    return v1;
}
