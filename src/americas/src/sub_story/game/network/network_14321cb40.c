#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14321cb40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_14321cb40(struct s_14321cb40_0 *a1, uint8_t a2)
{
    void *v1;

    if (a1->f0xe0_64 == 0) {
        return;
    }
    v1 = (void *)a1 + 216;
    if (a2 == 0) {
        *(uint64_u *)((void *)a1 + 80) = 0x3f800000;
        *(uint64_u *)((void *)a1 + 88) = 0;
        *(uint64_u *)((void *)a1 + 96) = 0x3f80000000000000;
        *(uint64_u *)((void *)a1 + 104) = 0;
        *(uint64_u *)((void *)a1 + 112) = 0;
        *(uint64_u *)((void *)a1 + 120) = 0x3f800000;
        *(uint128_t *)((void *)a1 + 128) = 0;
    }
    sub_1450bc1b0(v1, 0); return;
}
