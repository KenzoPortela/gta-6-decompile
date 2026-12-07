#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_144e295e0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144e295e0_32 *v1;
    bool v2;

    v1 = (struct s_144e295e0_32 *)sub_144e28fc0(a1, a2, 2);
    v2 = v1 != NULL;
    if (v2) {
        *(uint8_t *)a3 = (uint8_t)((uint32_t)v1->f0xc_16 >> 13) & 1;
    }
    return v2;
}
