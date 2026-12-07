#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14000cc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_14000cc40(struct s_14000cc40_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5;
    uint128_t v3;
    int32_t v6;
    void *v7;

    v1 = a1->f0x4_32;
    if ((int32_t)(v1 + a3) > 249) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(uint128_t *)(a2 + (v2 << 4));
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
        v4 = (uint64_t)(uint32_t)v1 << 5;
        if ((uint32_t)v1 != 0) {
            v5 = 0;
            do {
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, *(uint128_u *)((void *)a1 + v5 + 16))) & 3) == 0) goto continue_b8;
                v5 = v5 + 32;
            } while (v4 != v5);
        }
        v6 = (uint32_t)v1 + 1;
        a1->f0x4_32 = v6;
        v7 = (void *)a1 + (v4 | 0x10);
        *(uint128_t *)v7 = v3;
        *(uint8_t *)(v7 + 16) = 0;
        v1 = v6;
    continue_b8:
        v2 = v2 + 1;
    } while (v2 != (uint32_t)a3);
    return;
}
