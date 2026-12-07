#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14206b0c0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/physics/physics_1416d4220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14206b0c0(uint32_t a1, uint8_t a2)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(a1);
    *(uint32_u *)&g_14ab509c0 = v1;
    *(uint64_u *)&g_14ab509b8 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_14ab509b8 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    *(uint8_t *)&g_14ab509cf = a2;
    return;
}
