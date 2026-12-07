#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e69b70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e0600.h"

void sub_145e69b70(uint32_t a1, struct s_145e69b70_1 *a2)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9;
    void *v2;
    uint64_t v3;

    if (*(uint32_u *)(sub_1411b34c0(a1) + 8000) != 9) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v2 = (void *)sub_141223540(a1, 1);
    if (v2 != NULL) {
        v3 = sub_1413e06c0(v2, 0, 9);
        if (v3 != 0) {
            *(uint128_t *)a2 = *(uint128_t *)(v3 + 240);
            a2->f0x8_32 = 0;
            v4 = *(uint128_t *)a2;
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7);
            if ((~(uint8_t)movemask32x4(v8) & 7) == 0) {
                v9 = rsqrtps(v7);
                v1 = v_select32x4(v8, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v4), 0x3f80000000000000);
                *(uint128_t *)a2 = v1;
                return;
            }
        }
    }
    v1 = 0;
    *(uint128_t *)a2 = v1;
    return;
}
