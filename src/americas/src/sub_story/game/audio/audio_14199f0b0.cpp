#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14199f0b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_140216b30.h"
#include "americas/src/sub_story/game/network/network_141478ff0.h"
#include "americas/src/sub_story/game/audio/audio_14199f1e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

uint64_t class_146655fc0::vf33()
{
    struct s_14199f0b0_32 *v1;
    struct s_14199f0b0_33 *v2;
    void *v3;
    uint8_t v4;
    uint128_t v5, v6;
    uint64_t v7;

    v1 = (struct s_14199f0b0_32 *)this->f0x10_64;
    v2 = (struct s_14199f0b0_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL && this->f0x5de_8 == v2->f0x1f6c_8) {
        sub_14199f1e0(((struct s_14199f1e0_0 *)(v2)));
        v1 = (struct s_14199f0b0_32 *)this->f0x10_64;
    }
    v3 = (void *)class_1462e6510__vf36((struct class_1462e6510 *)v1);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = *(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192);
    if (v4 == 255) {
        return (uint64_t)v3;
    }
    v3 = *(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 16);
    if (v3 != NULL) {
        v3 = (void *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + 40))));
        if (v3 != NULL) {
            v3 = *(ptr_u *)(((char *)(v3)) + 144);
            if (v3 != NULL) {
                v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v6 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), 0));
                v7 = v_truncsats32to16x4(v_ftosi_rtz32x4(v6));
                *(uint128_t *)(((char *)(v3)) + 1696) = v_shuffle32x4(v_fmul32x4(v6, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v7 << 64) | v7, 0, 1, -1, 4);
                *(v256_u *)(((char *)(v3)) + 1712) = v256(0, 0, 0, 0);
                *(uint16_u *)(((char *)(v3)) + 1772) = 255;
                *(uint32_u *)(((char *)(v3)) + 1768) = 0;
                *(uint64_u *)(((char *)(v3)) + 1744) = 0;
                *(uint64_u *)(((char *)(v3)) + 1752) = 0x3f8000003f800000;
                *(uint64_u *)(((char *)(v3)) + 1760) = 0;
                *(uint8_t *)(((char *)(v3)) + 1774) = 0;
            }
        }
    }
    return (uint64_t)v3;
}
