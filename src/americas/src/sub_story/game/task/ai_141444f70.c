#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141444f70.h"
#include "americas/src/sub_story/game/task/ai_140f154c0.h"

void sub_141444f70(struct s_141444f70_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;

    if (__builtin_expect(!!(a1->f0x10_32 == (uint32_t)a2), 0)) {
        v1 = a1->f0x28_32;
        a1->f0x28_32 = v1 + 1;
        *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 32) = 0;
        a1->f0x10_64 = 0xffffffffffffffff;
        sub_140f154c0((void *)a1 + 8);
        a2 = (uint32_t)a2;
    }
    if (__builtin_expect(!!(a1->f0x18_32 == (uint32_t)a2), 0)) {
        v2 = a1->f0x28_32;
        v3 = v2 + 1;
        a1->f0x28_32 = v3;
        *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 32) = 1;
        a1->f0x18_64 = 0xffffffffffffffff;
        ((uint64_t (*)(FD_ANYARGS))sub_140f154c0)((void *)a1 + 12, (uint8_t)v3); return;
    }
    return;
}
