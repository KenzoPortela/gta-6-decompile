#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145ec7cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd82e0.h"

void sub_145ec7cb0(uint64_t a1, struct class_14635e950 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14635e950;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0xffffffff;
        a2->f0x28_16 = 0;
        *(uint128_u *)((void *)a2 + 20) = 0;
        *(uint64_u *)((void *)a2 + 44) = 0xffffffff;
        *(uint64_u *)((void *)a2 + 52) = 0;
    }
    return;
}
