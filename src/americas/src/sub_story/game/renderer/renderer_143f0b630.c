#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b630.h"
#include "americas/src/sub_story/game/renderer/renderer_140070090.h"
#include "americas/src/sub_story/game/renderer/renderer_143f0b660.h"

void sub_143f0b630(struct s_143f0b630_0 *a1)
{
    struct s_143f0b630_32 *v1;
    uint16_t v2;

    v1 = (struct s_143f0b630_32 *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    *(uint16_u *)(v1->f0x3828_64 + (uint64_t)v2 * 20 + 12) = 0;
    ((void (*)(FD_ANYARGS))sub_143f0b660)(v1, v2, (uint64_t)v2 * 5); return;
}
