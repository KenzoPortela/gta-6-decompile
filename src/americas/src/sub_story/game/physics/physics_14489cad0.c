#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14489cad0.h"
#include "americas/src/sub_story/game/physics/physics_141c47130.h"

void sub_14489cad0(struct s_14489cad0_0 *a1)
{
    uint8_t v1;
    bool v2;
    uint128_t v3;
    struct s_14489cad0_0 *v4;

    v1 = a1->f0x0_32;
    v2 = (v1 & 1) == 0;
    if (!v2) {
        v3 = *(uint32_u *)a1->f0xe0_64;
        *(uint128_t *)&a1->f0xd0_64 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    }
    if ((v1 & 2) != 0) {
        v4 = (struct s_14489cad0_0 *)(v2 ? (uint64_t)a1 : (uint64_t)a1 + 240);
        *(uint128_t *)((void *)v4 + 192) = *(uint128_t *)v4->f0xd0_64;
    }
    return;
}
