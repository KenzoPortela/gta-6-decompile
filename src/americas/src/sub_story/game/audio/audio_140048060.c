#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140048060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047f30.h"
#include "americas/src/sub_story/game/audio/audio_1456a3610.h"

void *sub_140048060(void *a1, void *a2, uint8_t a3)
{
    int16_t v1;
    uint32_t v2, v3;
    struct s_140048060_32 *v4;
    void *v5;
    uint128_t v6, v7, v8;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    *(uint128_t *)a2 = 0;
    if (VCALL(a1, 16)(a1)   != 0) {
        local_90 = (uint64_t)a2;
        v1 = ((uint16_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1, 0);
        if (v1 >= 1) {
            v2 = 0;
            for (;;) {
                VCALL(a1, 6)(a1, &local_78, v2);
                local_88 = local_78;
                sub_1456a3610(&local_90, &local_88);
                v3 = v2 + 1;
                if ((uint16_t)v1 == (uint16_t)v3) break;
                v2 = v3;
            }
        }
    } else {
        v4 = (struct s_140048060_32 *)VCALL(a1, 15)(a1);
        if (v4 != NULL) {
            v5 = (void *)v4->f0x8_64;
            VCALL(v5, 7)(v5, &local_58);
            v6 = *(uint128_t *)((void *)v4 + 96);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v_shuffle32x4(v6, *(uint128_u *)((void *)v4 + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v8 = (uint32_t)v7;
            *(uint128_t *)a2 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), local_58), v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 2, 2, 6, 6)));
        }
    }
    if (a3 != 0) {
        sub_140047fb0(a1, &local_68);
        *(uint128_t *)a2 = v_fadd32x4(local_68, *(uint128_u *)a2);
    }
    return a2;
}
