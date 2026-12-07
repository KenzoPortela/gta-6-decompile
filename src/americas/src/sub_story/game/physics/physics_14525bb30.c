#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14525bb30.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_140134d70.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void sub_14525bb30(void)
{
    struct s_144e6cf90_0 *v1;

    v1 = *(ptr_u *)&g_1488cd840;
    if (v1 == NULL) {
        return;
    }
    sub_14525bb70(*(uint64_u *)(*(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)sub_144e6cf90(v1) << 3)) + 40)); return;
}

void sub_14525bb70(uint64_t a1)
{
    sub_1450cc7e0(*(uint16_u *)&g_148fcf876, a1); return;
}
