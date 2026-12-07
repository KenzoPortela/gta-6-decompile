#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_14503b1f0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14503b1f0_32 *v1;

    v1 = (struct s_14503b1f0_32 *)sub_144e28fc0(a1, a2, 30);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return v1 != NULL;
}
