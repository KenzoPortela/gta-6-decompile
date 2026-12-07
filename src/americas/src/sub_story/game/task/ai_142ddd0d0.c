#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddd0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06e90.h"

uint64_t sub_142ddd0d0(struct class_14637d140 *a1, uint64_t a2, struct s_142ddd0d0_2 *a3)
{
    a1->f0x50_64 = a3->f0x10_64;
    *(uint128_u *)((void *)a1 + 64) = *(uint128_u *)a3;
    return a1->vt->vf74(a1, 0x80fdc759, a2);
}
