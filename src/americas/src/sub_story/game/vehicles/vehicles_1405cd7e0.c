#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14515d8c0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

int8_t sub_1405cd7e0(struct s_1405cd7e0_0 *a1, void *a2, void *a3)
{
    struct s_1451b12d0_0 *v1;
    struct s_1405cd7e0_32 *v2;
    uint64_t v3;
    uint128_t v4;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1451b12d0_0 *)sub_144fe37f0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1405cd7e0_32 *)sub_1451b12d0(v1);
        if (v2 != NULL) {
            v3 = sub_14515d8c0(a1);
            v4 = sub_14515d830(v2->f0xc_32, v2->f0x10_32, (uint8_t)v3);
            *(uint32_u *)a3 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)!(as_f32((uint32_t)v4) <= 0.01f), 0, 32), v4, u128(0x3fc000003fc00000, 0x3fc000003fc00000));
            return 1;
        }
    }
    return 0;
}
