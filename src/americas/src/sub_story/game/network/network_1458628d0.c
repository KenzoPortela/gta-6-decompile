#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458628d0.h"
#include "americas/src/sub_story/game/task/ai_140eefd00.h"
#include "americas/src/sub_story/game/task/ai_140ef0230.h"
#include "americas/src/sub_story/game/task/ai_140ef0250.h"
#include "americas/src/sub_story/game/scene/scene_141330560.h"
#include "americas/src/sub_story/game/network/network_145862880.h"

void sub_1458628d0(struct s_1458628d0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_140eefd00((void *)a1 + 32);
    } else if (v1 == 1) {
        sub_141331130((void *)a1 + 32);
    }
    a1->f0x38_32 = 0;
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x50_64 = (uint64_t)sub_140ef0230;
    a1->f0x58_64 = (uint64_t)sub_140ef0250;
    a1->f0x60_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    *(uint64_u *)&a1->f0x10_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 24) = 0;
    return;
}
