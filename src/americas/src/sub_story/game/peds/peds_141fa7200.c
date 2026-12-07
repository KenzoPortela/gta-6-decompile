#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa7200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_141fa7200(void *a1, void *a2)
{
    void *v1;
    struct s_141fa7200_32 *v2;
    uint32_t v3;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_141fa7200_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (v2 == NULL) {
        v3 = 0;
    } else if (VCALL(&v2->f0x8_64, 7)((void *)v2 + 8)   == 0) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)(VCALL(&v2->f0x8_64, 7)((void *)v2 + 8)   + 28);
    }
    *(uint32_u *)a2 = v3;
    return;
}
