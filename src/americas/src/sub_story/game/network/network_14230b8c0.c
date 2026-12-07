#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14230b8c0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"

void sub_14230b8c0(struct s_14230b8c0_0 *a1, struct s_14050c330_0 *a2, uint32_t a3, uint32_t a4)
{
    a1->f0xd0_32 = 0;
    a1->f0x0_64 = (uint64_t)a1 + 16;
    a1->f0x8_64 = 0;
    if (a2 != NULL) {
        sub_14050c330(a2, a1, 0);
    }
    a1->f0xd8_32 = a3;
    a1->f0xdc_32 = a4;
    return;
}
