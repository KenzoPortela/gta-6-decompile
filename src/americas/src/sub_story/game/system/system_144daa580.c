#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144daa580.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"

int8_t sub_144daa580(struct s_144daa580_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    uint128_t xmm0;
    uint64_t v1, v2;
    uint128_t v3, v4, v6;
    struct s_144daa580_32 *v5;
    uint32_t v7;
    uint8_t v8;

    v1 = a2;
    v2 = a1->f0x0_64 + v1 * 12;
    v3 = *(uint128_t *)(a1->f0x18_64 + ((uint64_t)((uint32_t)*(uint16_u *)(v2 + 36) & 0x7fff) << 2));
    if ((~(uint8_t)movemask32x4(v_eq32x4(v3, v_eq32x4(xmm0, xmm0))) & 7) == 0) {
        return 0;
    }
    if (a3 != 0) {
        v4 = *(uint128_t *)a4;
        v5 = (struct s_144daa580_32 *)sub_144f64c10(a1->f0x8_64, (uint32_t)*(uint16_u *)(v2 + 40) & 0x3f);
        v6 = *(uint128_t *)(v5->f0x28_64 + ((uint32_t)*(uint16_u *)(v2 + 42) & 0x7ff) * 80 + 32);
        v7 = movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v3, v4), v6) & v_fcmp_ole32x4(v6, v_fadd32x4(v3, v4)));
        v8 = ~(uint8_t)v7;
        if ((v8 & 7) == 0) {
            return 0;
        }
    }
    return 1;
}
