#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142080940.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/task/ai_1408743a0.h"

void sub_142080940(struct s_142080940_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x164_32, 0xffffffff);
    if (v1 == 1) {
        sub_1408743a0(a1); return;
    }
    return;
}
