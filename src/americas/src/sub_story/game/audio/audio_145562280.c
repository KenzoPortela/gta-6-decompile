#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145562280.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/camera/camera_144f894a0.h"

void sub_145562280(void *a1)
{
    uint64_t v1, v2, v3, v4;
    uint128_t v5, v6, v7;
    void *v8;
    uint128_t local_38;

    if (*(uint32_u *)&g_14764c274 != 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(uint64_u *)&g_14764c218 + v1;
            v5 = *(uint32_u *)v4;
            v6 = *(uint32_u *)(v4 + 4);
            v7 = *(uint32_u *)(v4 + 8);
            *(uint128_t *)(*(uint64_u *)&g_14764c278 + v1) = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(a1 + 32), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(a1 + 16), v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a1)));
            v8 = (void *)(*(uint64_u *)&g_14764c238 + v2);
            local_38 = *(uint128_t *)(*(uint64_u *)&g_14764c278 + v1);
            sub_144f894a0(&local_38, v8, 5);
            v3 = v3 + 1;
            v1 = v1 + 16;
            v2 = v2 + 160;
        } while (v3 < *(uint32_u *)&g_14764c274);
    }
    return;
}
