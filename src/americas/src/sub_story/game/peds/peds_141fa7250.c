#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa7250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t sub_141fa7250(void *a1)
{
    void *v1, *v3;
    struct s_141fa7250_32 *v2;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_141fa7250_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (VCALL(&v2->f0x8_64, 7)((void *)v2 + 8)   != 0) {
            v3 = (void *)VCALL(&v2->f0x8_64, 7)((void *)v2 + 8);
            return VCALL(v3, 5)(v3);
        }
    }
    return 0;
}
