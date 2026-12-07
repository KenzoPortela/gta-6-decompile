#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ed8a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/physics/physics_140051b60.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"

void sub_144ed8a50(uint32_t a1, uint32_t a2)
{
    struct s_144ed8a50_32 *v1;

    v1 = (struct s_144ed8a50_32 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_144ed8a80(v1->f0x8_64, a2); return;
}

void sub_144ed8a80(struct s_144ed8a90_0 *a1, uint32_t a2)
{
    sub_144ed8a90(a1, a2); return;
}

void sub_144ed8a90(struct s_144ed8a90_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    a1->f0x18_32 = 0;
    v1 = *(uint32_u *)&g_149dd6ea4;
    if (v1 != 0) {
        v2 = v1 < 2 ? v1 : 2;
        v3 = 0;
        do {
            *(uint32_u *)((void *)a1 + (v3 << 2) + 8) = *(uint32_u *)(g_149dd6e90 + ((uint64_t)(uint32_t)(a2 + v3) << 2));
            a1->f0x18_32 = a1->f0x18_32 + 1;
            v3 = v3 + 1;
        } while (v2 != v3);
    }
    return;
}
