#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed2780.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140764d10.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"

void sub_144ed2780(struct s_144ed2780_0 *a1, uint16_t a2, struct s_144ed2780_2 *a3)
{
    v256_t v1, v2, v3;
    struct s_144ed2800_0 *v4;

    a1->f0x768_16 = a2;
    sub_144ed2800(a1->f0x780_64, (uint16_t)a3->f0x15f4_32);
    v1 = *(v256_u *)((void *)a3 + 5712);
    v2 = *(v256_u *)((void *)a3 + 5744);
    v3 = *(v256_u *)((void *)a3 + 5776);
    v4 = (struct s_144ed2800_0 *)a1->f0x780_64;
    *(v256_u *)((void *)v4 + 5792) = *(v256_u *)((void *)a3 + 5792);
    *(v256_u *)((void *)v4 + 5776) = v3;
    *(v256_u *)((void *)v4 + 5744) = v2;
    *(v256_u *)((void *)v4 + 5712) = v1;
    return;
}
