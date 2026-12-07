#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e278a0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143e278a0(uint64_t a1, struct s_143e278a0_1 *a2)
{
    uint64_t v1;

    sub_143e27470((void *)a2 + 24);
    a2->f0xc_32 = 0;
    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}
