#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14017d870.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"

uint128_t sub_14017d870(struct s_14017d870_0 *a1, void *a2)
{
    v256_t v1, v2, v3;

    v1 = *(v256_u *)(a2 + 16);
    v2 = *(v256_u *)(a2 + 48);
    *(v256_u *)((void *)a1 + 80) = *(v256_u *)(a2 + 80);
    *(v256_u *)((void *)a1 + 48) = v2;
    *(v256_u *)((void *)a1 + 16) = v1;
    v3 = *(v256_u *)(a2 + 112);
    *(v256_u *)((void *)a1 + 112) = v3;
    a1->f0x3c_32 = 1;
    return trunc128_256(v3);
}
