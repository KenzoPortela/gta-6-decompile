#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1410fbdc0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/network/network_141666be0.h"

void sub_1410fbdc0(struct s_1410fbdc0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = a1->f0x48_64 + (uint64_t)*(uint8_t *)(a1->f0x38_64 + ((uint64_t)a3 << 2)) * 608;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v1 + 112), *(uint128_u *)(a2 + 32)) & v_fcmp_oeq32x4(*(uint128_t *)(v1 + 128), *(uint128_u *)(a2 + 48)) & (v_fcmp_oeq32x4(*(uint128_t *)(v1 + 96), *(uint128_u *)(a2 + 16)) & v_fcmp_oeq32x4(*(uint128_t *)(v1 + 80), *(uint128_u *)a2))) & 7) == 0) {
        sub_141666be0(a1, a2, a3); return;
    }
    return;
}
