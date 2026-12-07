#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecbb90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/task/ai_142de5520.h"

void sub_145ecbb90(struct s_142de5520_0 *a1, struct s_145ecbb90_1 *a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v2;
    int8_t v3;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = a2->f0x10_32;
        v2 = v1 != 3 ? v1 : (uint32_t)(((uint64_t)((uint32_t)(uint8_t)~a3 & 1) << 1) + 1);
        v3 = (uint8_t)a4 ^ 1;
        ((void (*)(FD_ANYARGS))sub_142de5520)(a1, v2 != 1 ? v2 : (uint32_t)v3, 0, (a4 & 0xffffffffffffff00) | v3); return;
    }
    return;
}
