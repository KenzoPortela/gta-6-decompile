#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598aa80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795170.h"
#include "americas/src/sub_story/game/peds/peds_1424a46c0.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int8_t sub_14598aa80(void)
{
    sub_14598aa90();
    return 1;
}

void sub_14598aa90(void)
{
    sub_14598aaa0(); return;
}

void sub_14598aaa0(void)
{
    void *v1;
    struct s_144079490_0 *v2;

    sub_14598ab30();
    v1 = (void *)sub_144f97130(16);
    v2 = *(ptr_u *)&g_14abcd240;
    *(ptr_u *)&g_147612cc0 = v1;
    *(uint128_u *)v1 = 0;
    sub_14598aae0(v2, v1); return;
}

void sub_14598aae0(struct s_144079490_0 *a1, void *a2)
{
    sub_141795170(a1, "common:/data/ai/PedMotionData", "meta", sub_14598ab20(), a2);
    return;
}

struct class_14659e650 *sub_14598ab20(void)
{
    return *(ptr_u *)&g_146898250;
}

void sub_14598ab30(void)
{
    struct s_14598ab30_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_147612cc0;
    if (v1 != NULL) {
        sub_140c10c20(v1);
        v2 = v1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16);
        *(uint64_u *)&g_147612cc0 = 0;
    }
    return;
}
