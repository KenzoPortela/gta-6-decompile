#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5ae90.h"
#include "americas/src/sub_story/game/peds/peds_142d6dc00.h"
#include "americas/src/sub_story/game/task/ai_143503300.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14641ac10 *sub_145d5ae90(void)
{
    struct class_14641ac10 *v1;

    v1 = (struct class_14641ac10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff00000000;
        v1->vt = (void *)&g_14641ac10;
    }
    return v1;
}
