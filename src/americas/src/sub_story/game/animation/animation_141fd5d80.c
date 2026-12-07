#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141fd5d80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

void sub_141fd5d80(struct s_141fd5d80_0 *a1, struct s_141fd5d80_1 *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4;
    uint16_t v3;
    uint32_t v5;
    uint32_t local_24;

    ((void (*)(FD_ANYARGS))sub_145234880)((void *)a1 + 16, &local_24, a2->f0x0_32, a2->f0x4_32,   &v1);
    v2 = (uint8_t)v1 != 0 ? ((uint64_t)local_24 << 2) + a1->f0x60_64 : (uint64_t)a1 + 112;
    v3 = *(uint16_u *)(v2 + 2);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
        v5 = 0;
    } else {
        v4 = ((uint32_t)*(uint16_u *)v2 << 4) + a1->f0x50_64;
        v5 = v3;
    }
    *(uint64_u *)a3 = v4;
    *(uint32_u *)a4 = v5;
    return;
}
