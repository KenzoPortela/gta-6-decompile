#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d09f50.h"
#include "americas/src/sub_story/game/task/ai_14204ace0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1457a5080.h"

struct class_146356320 *sub_145d09f50(void)
{
    struct class_146356320 *v1;

    v1 = (struct class_146356320 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146356320;
        *(uint128_u *)((void *)v1 + 20) = 0;
    }
    return v1;
}
