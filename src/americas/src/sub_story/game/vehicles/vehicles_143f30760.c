#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143f30760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_142362770.h"

void sub_143f30760(struct s_143f30760_0 *a1, struct s_143f30760_1 *a2, void *a3)
{
    uint64_t rax;
    uint16_t v1, v2, v3;
    void *v4;

    v1 = atomic_add16((uint64_t)&a1->f0x3950_16, 1);
    v2 = (uint32_t)((rax & 0xffffffffffff0000) | v1) + 1;
    if (__builtin_expect(!!(v2 > 460), 0)) {
        v3 = atomic_add16((uint64_t)&a1->f0x3950_16, 0xffff);
        return;
    }
    v4 = (void *)a1 + (uint64_t)v2 * 24;
    *(uint8_t *)(v4 + 1064) = 2;
    *(uint32_u *)(v4 + 1068) = a2->f0x9c_32;
    *(ptr_u *)(v4 + 1072) = a3;
    *(uint16_u *)(v4 + 1080) = 0;
    return;
}
