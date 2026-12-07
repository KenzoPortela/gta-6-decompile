#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450bfbd0.h"

void sub_1450bfbd0(struct s_1450bfbd0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1450bfbf0_0 *v2;

    v1 = a1->f0x0_64;
    v2 = (struct s_1450bfbf0_0 *)a1->f0x10_64;
    if (v1 != (uint64_t)sub_1450bfbf0) {
        ((fn_t)v1)(v2, a2, sub_1450bfbf0); return;
    }
    ((void (*)(FD_ANYARGS))sub_1450bfbf0)(v2, a2, sub_1450bfbf0); return;
}

void sub_1450bfbf0(struct s_1450bfbf0_0 *a1, uint64_t a2)
{
    struct s_1450bfbf0_32 *v1, *v2;
    uint8_t local_20[12];

    *(uint64_u *)local_20 = a2;
    *(uint32_u *)&local_20[8] = 0xd0019;
    v1 = (struct s_1450bfbf0_32 *)a1->f0x30_64;
    while (v1 != NULL) {
        v2 = (struct s_1450bfbf0_32 *)v1->f0x10_64;
        VCALL(v1, 2)(v1, local_20);
        v1 = v2;
    }
    return;
}
