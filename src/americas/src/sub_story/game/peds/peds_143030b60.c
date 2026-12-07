#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143030b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_143030b60(uint64_t a1, struct s_143030b60_1 *a2, uint64_t a3, void *a4)
{
    uint64_t v1, v2, v6, v7;
    v256_t v3;
    uint128_t v4, v5, v8;
    void *v9;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[48];

    v1 = sub_14105cfa0(sub_144f3f020(a2->f0x9c_32), local_88, 6);
    v2 = sub_144e258f0(a2);
    v3 = *(v256_u *)(v2 + 96);
    *(v256_u *)local_c8 = *(v256_u *)(v2 + 80);
    *(v256_u *)&local_c8[16] = v3;
    v4 = *(uint128_t *)(v2 + 128);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    if ((uint32_t)v1 != 0) {
        v6 = (uint64_t)(uint32_t)v1 << 3;
        v7 = 0;
        do {
            sub_1412b75c0(*(uint64_u *)(local_118 + v7 + 144), local_c8, &local_d8, &local_e8, 1);
            v8 = v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), local_e8);
            v9 = a4 + (v7 << 2);
            *(uint128_t *)v9 = v_fadd32x4(u128(0xbdcccccdbdcccccd, 0xbdcccccdbdcccccd), local_d8);
            *(uint128_t *)(v9 + 16) = v8;
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    return v1;
}
