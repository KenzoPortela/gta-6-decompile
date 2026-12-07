#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"

void sub_145d21df0(uint32_t a1, uint32_t a2, void *a3)
{
    struct s_145d21df0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    void *v4;

    v1 = (struct s_145d21df0_32 *)sub_1451ad2b0(a1);
    if (v1 != NULL) {
        v2 = sub_144f68b80(v1->f0x9c_32);
        if (v2 != 0) {
            *(uint128_t *)a3 = *(uint128_t *)(sub_140081740(v2, a2) + 16);
            v3 = *(uint128_t *)a3;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                return;
            }
        }
    }
    v4 = *(ptr_u *)&g_14a01fed0;
    *(uint128_t *)a3 = 0;
    if (v4 != NULL) {
        VCALL(v4, 14)(v4, a3); return;
    }
    return;
}
