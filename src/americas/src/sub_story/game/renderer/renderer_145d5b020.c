#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5b020.h"
#include "americas/src/sub_story/game/task/ai_143505e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641a970 *sub_145d5b020(void)
{
    struct class_14641a970 *v1;

    v1 = (struct class_14641a970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff00000000;
        v1->vt = (void *)&g_14641a970;
        v1->f0x10_64 = 0;
    }
    return v1;
}
