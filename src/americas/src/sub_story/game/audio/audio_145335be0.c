#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

uint64_t sub_145335be0(struct s_145335be0_0 *a1, struct s_145335be0_1 *a2)
{
    void *v1;
    struct s_145335be0_32 *v2;
    uint64_t v3;
    struct s_145335be0_33 *v4;

    v1 = (void *)sub_144e3bfa0(a2);
    v2 = (struct s_145335be0_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1499f7794);
    if (v2 != NULL) {
        v3 = v2->f0x38_64;
        v4 = (struct s_145335be0_33 *)(uint64_t)v2->f0x34_32;
    } else {
        v4 = (struct s_145335be0_33 *)sub_144e8f430(a2->f0x20_64 + 16, *(uint32_u *)&g_1499f775c);
        if (v4 == NULL) {
            *(uint128_u *)a1 = 0;
            return (uint64_t)v4;
        }
        v3 = v4->f0x18_64;
        v4 = (struct s_145335be0_33 *)(uint64_t)v4->f0x14_32;
    }
    a1->f0x0_64 = v3;
    a1->f0x8_32 = (uint32_t)(uint64_t)v4;
    return (uint64_t)v4;
}
