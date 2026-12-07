#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144788ab0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"

int8_t sub_144788ab0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144788ab0_32 *v1;

    v1 = (struct s_144788ab0_32 *)sub_144e28fc0(a1, a2, 16);
    if (v1 != NULL) {
        *(uint32_u *)a3 = v1->f0x10_32;
    }
    return v1 != NULL;
}
