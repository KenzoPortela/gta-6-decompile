#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142064eb0.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

uint64_t sub_142064eb0(struct s_142064eb0_0 *a1)
{
    struct s_142064eb0_32 *v1;
    uint128_t v2;
    uint32_t v3;
    uint128_t local_18;

    if (a1 != NULL) {
        v1 = (struct s_142064eb0_32 *)a1->f0x38_64;
        if (v1 == NULL || v1->f0x156_8 != 1) {
            sub_145404590(a1->f0x9c_32, &local_18);
            v2 = local_18;
            v3 = movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd))));
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) == 0);
        }
    }
    return 0;
}
