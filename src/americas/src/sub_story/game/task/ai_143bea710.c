#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bea710.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"

void sub_143bea710(void *a1, void *a2, struct s_143bea710_2 *a3)
{
    uint64_t v1;
    uint8_t local_1c0[424];

    v1 = a3->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        sub_140ac12b0(local_1c0, v1, (void *)a3 + 184);
        VCALL(a1, 3)(a1, a2, local_1c0);
    }
    return;
}
