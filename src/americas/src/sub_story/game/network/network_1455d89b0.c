#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455d89b0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"

void sub_1455d89b0(struct s_1455d89b0_0 *a1, void *a2)
{
    uint128_t v1;

    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, *(uint128_u *)a2, 4, 5, 6, 3),   0,   &v1);
    a1->f0x50_64 = v1;
    return;
}
