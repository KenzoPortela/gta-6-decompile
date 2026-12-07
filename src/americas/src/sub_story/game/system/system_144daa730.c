#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144daa730.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

void sub_144daa730(struct s_144daa730_0 *a1, void *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint64_t v1;
    uint128_t v2;
    struct s_144daa730_32 *v3;

    v1 = a1->f0x0_64 + (uint64_t)a3 * 12;
    v2 = *(uint128_t *)(a1->f0x18_64 + ((uint64_t)((uint32_t)*(uint16_u *)(v1 + 36) & 0x7fff) << 2));
    v3 = (struct s_144daa730_32 *)sub_144f64c10(a1->f0x8_64, (uint32_t)*(uint16_u *)(v1 + 40) & 0x3f);
    *(uint128_t *)a2 = v_select32x4(v_eq32x4(v2, v_eq32x4(xmm0, xmm0)), *(uint128_u *)(v3->f0x28_64 + ((uint32_t)*(uint16_u *)(v1 + 42) & 0x7ff) * 80 + 32), v2);
    return;
}
