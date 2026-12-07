#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108e3e0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a1780.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/script/script_144f62f50.h"

uint64_t class_1463ce850__vf22(uint64_t a1, struct s_14108e3e0_1 *a2, uint64_t a3, int8_t a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = *(uint32_u *)(sub_144f62f50(a2->f0x88_64) + 156);
    v2 = sub_144d9fa40(v1);
    return sub_1404b28f0(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + (a4 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6) + 25) << 3) + 160), a3);
}
