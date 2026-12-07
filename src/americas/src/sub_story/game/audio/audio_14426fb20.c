#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14426fb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"

int32_t sub_14426fb20(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_14426fb20_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14426fb20_33 *v4;
    void *v7;
    uint128_t v8, v9, v10, v11, v12;

    v1 = (struct s_14426fb20_32 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xd84800ea);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x58_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22 || (v6 = v4->f0x30_32, (v5 & v6) != v6)) {
        return 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return 0;
    }
    v8 = *(uint128_t *)(v7 + (uint32_t)v3 * v4->f0x8_32 + 80);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    return 1;
}
