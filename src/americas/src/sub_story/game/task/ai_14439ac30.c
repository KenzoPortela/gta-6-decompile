#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14439ac30.h"
#include "americas/src/sub_story/game/renderer/renderer_14373f5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ed9a0 *sub_14439ac30(void)
{
    struct class_1465ed9a0 *v1;

    v1 = (struct class_1465ed9a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0011;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465ed9a0;
    }
    return v1;
}
