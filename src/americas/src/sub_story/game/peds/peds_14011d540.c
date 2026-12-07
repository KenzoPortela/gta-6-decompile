#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14011d540.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0130.h"

int32_t sub_14011d540(struct s_144fd0130_1 *a1)
{
    uint64_t v1;

    v1 = sub_14011d570(a1);
    if ((uint8_t)v1 != 0) {
        sub_144fd0130(*(uint64_u *)&g_14a9e88c0, a1);
    }
    return v1;
}

uint64_t sub_14011d570(void *a1)
{
    uint32_t v1;

    if (*(uint64_u *)a1 != 0) {
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(a1 + 16))) & 7) != 0), 1)) {
            v1 = movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)(a1 + 32)));
            return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v1 & 7) != 0);
        }
    }
    return 0;
}
