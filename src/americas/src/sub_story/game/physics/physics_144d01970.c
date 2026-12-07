#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144d01970.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

void sub_144d01970(void *a1, struct s_144d01970_1 *a2, struct s_144d01970_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_144d01970_32 *v1;
    uint64_t v2;
    struct s_145164410_1 *v3;
    struct s_145164410_2 *v4;
    uint128_t v5;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[314];

    v1 = (struct s_144d01970_32 *)a5;
    v2 = a6;
    *(uint8_t *)&local_148[272] = 1;
    *(uint32_u *)&local_148[308] = 0;
    *(uint16_u *)&local_148[312] = 0;
    v3 = (struct s_145164410_1 *)a2->f0x40_64;
    v4 = (struct s_145164410_2 *)a3->f0x40_64;
    v5 = *(uint128_t *)(v1->f0x8_64 + 80);
    local_158 = *(uint128_t *)(v1->f0x0_64 + 80);
    local_168 = v5;
    sub_145164410(a1, v3, v4, a4, &local_158, &local_168, v2, local_148, 0);
    return;
}
