#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eaada0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

int32_t sub_144eaada0(struct s_144eaada0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t xmm1;
    uint64_t v1;
    uint128_t v2, v4;
    uint32_t v3;

    v1 = a1->f0x0_64 + (uint64_t)a3 * 12;
    v2 = *(uint128_t *)(a1->f0x18_64 + ((uint64_t)((uint32_t)*(uint16_u *)(v1 + 34) & 0x7fff) << 2));
    v3 = ((uint32_t)*(uint16_u *)(v1 + 42) & 0x7ff) * 80;
    v4 = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)*(uint16_u *)(v1 + 40) & 0x3f) << 3) + 24) + 40) + v3);
    *(uint128_t *)a2 = v_select32x4(v_eq32x4(v2, v_eq32x4(xmm1, xmm1)), v4, v2);
    return v3;
}
