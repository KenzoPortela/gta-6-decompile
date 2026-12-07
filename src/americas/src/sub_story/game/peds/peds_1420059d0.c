#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420059d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140063cc0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_145265500.h"

void sub_1420059d0(void *a1, uint64_t a2, uint64_t a3, struct s_1420059d0_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct s_1420059d0_33 *v3;
    struct s_1420059d0_34 *v4;
    struct s_1420059d0_35 *v5;
    uint64_t local_40;

    v1 = (void *)a5;
    v2 = sub_140424810(*(uint8_t *)(*(uint64_u *)a1 + 0x42ee));
    v3 = (struct s_1420059d0_33 *)a4->f0x58_64;
    if (((v3 == v1) | (v3 == NULL)) == 0) {
        sub_140063cc0(&local_40, v3->f0x8_32, 0, 0);
        sub_145265500(a1, local_40, (uint32_t)v2, a2, a4->f0x50_64, a1 + 912, a3);
    }
    v4 = (struct s_1420059d0_34 *)a4->f0x60_64;
    if (((v4 == v1) | (v4 == NULL)) == 0) {
        sub_140063cc0(&local_40, v4->f0x8_32, 0, 0);
        sub_145265500(a1, local_40, (uint32_t)v2, a2, a4->f0x50_64, a1 + 912, a3);
    }
    v5 = (struct s_1420059d0_35 *)a4->f0x70_64;
    if (((v5 == v1) | (v5 == NULL)) == 0) {
        sub_140063cc0(&local_40, v5->f0x8_32, 0, 0);
        sub_145265500(a1, local_40, (uint32_t)v2, a2, a4->f0x50_64, a1 + 912, a3);
    }
    return;
}
