#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1430afdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_1450507e0.h"
#include "americas/src/sub_story/game/camera/camera_14527b410.h"

int8_t sub_1430afdd0(uint32_t a1, uint32_t a2, struct s_144f3ec20_0 *a3, void *a4)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1430afdd0_32 *v4;
    struct s_1450507e0_0 *v5;
    v256_t v6;
    uint128_t v7, v8, v9;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    v1 = a2 - 4;
    if (v1 <= 4) {
        if (((uint32_t)23 >> (v1 & 0x1f)) & 1) {
            v2 = 0;
            goto L_b4;
        }
    }
    v3 = a1 - 4;
    if (v3 > 4) {
        return 0;
    }
    if (!(((uint32_t)23 >> (v3 & 0x1f)) & 1)) {
        return 0;
    }
    v2 = 1;
L_b4:
    v4 = (struct s_1430afdd0_32 *)sub_144f3ec20(a3, v2);
    if (v4 == NULL || v4->f0x30_8 != 4) {
        return 0;
    }
    v5 = (struct s_1450507e0_0 *)sub_144eaa5a0(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = *(v256_u *)((void *)v4 + 64);
    v7 = *(uint32_u *)&g_149a6314c;
    *(v256_u *)&local_a8[16] = *(v256_u *)((void *)v4 + 80);
    *(v256_u *)local_a8 = v6;
    v8 = *(uint128_t *)((void *)v4 + 112);
    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
    sub_14527bf10(v5, local_a8, local_68);
    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_t *)local_68, *(uint128_u *)&local_68[48]);
    return 1;
}
