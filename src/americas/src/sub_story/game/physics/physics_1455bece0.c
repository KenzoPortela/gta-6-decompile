#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bece0.h"
#include "americas/src/sub_story/game/network/network_1412d88b0.h"

void sub_1455bece0(struct s_1455bece0_0 *a1, void *a2, uint32_t a3)
{
    if (__builtin_expect(!!((a1->f0x7e_8 & 4) == 0), 0)) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        return;
    }
    *(v256_u *)a2 = *(v256_u *)((void *)a1 + ((uint64_t)a3 << 5) + 208);
    return;
}
