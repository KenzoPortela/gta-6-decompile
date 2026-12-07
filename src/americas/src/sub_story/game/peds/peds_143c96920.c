#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c96920.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_142d75100.h"

void sub_143c96920(struct s_143c96920_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t r9;
    void *v1;

    v1 = (void *)a1 + (int64_t)a2 * 336;
    if (*(uint8_t *)(v1 + 44) != 1) {
        return;
    }
    sub_142d75100(v1 + 16, a1->f0x8_64 & 0xfffffffffffffff0, a3, r9); return;
}
