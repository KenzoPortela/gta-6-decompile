#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cfa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1437ac7c0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1419cfa60(struct s_1441ca020_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint8_t local_32[2];

    v1 = (void *)a5;
    sub_140004b40(&g_14ab77b98);
    *(uint8_t *)local_32 = *(uint8_t *)v1;
    *(uint8_t *)&local_32[1] = *(uint8_t *)(v1 + 1);
    sub_1441ca020(a1, a2, a3, a4, local_32);
    return sub_144d9dab0(&g_14ab77b98);
}
