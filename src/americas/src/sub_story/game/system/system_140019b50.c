#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140019b50.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_144de8660.h"

void sub_140019b50(struct s_140019b50_0 *a1, uint8_t a2, struct s_144de8710_2 *a3)
{
    a1->f0xc0_8 = ((a2 << 1) | (a1->f0xc0_8 & 0xcc)) + 1;
    a1->f0xb4_32 = 0;
    if (*(uint32_u *)(a1->f0x0_64 + 156) == 0) {
        return;
    }
    sub_144de8660(a1, a3); return;
}
