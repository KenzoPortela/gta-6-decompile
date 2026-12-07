#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145da8f40.h"
#include "americas/src/sub_story/game/renderer/renderer_143b9e080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146533c00 *sub_145da8f40(void)
{
    struct class_146533c00 *v1;

    v1 = (struct class_146533c00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146533c00;
        v1->f0x8_8 = 0;
    }
    return v1;
}
