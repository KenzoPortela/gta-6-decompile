#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435f41e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_14515db60.h"

int32_t sub_1435f41e0(struct s_1435f41e0_0 *a1, void *a2)
{
    uint8_t v1;
    struct s_1435f41e0_32 *v2;
    struct s_1435f41e0_33 *v3;
    v256_t v4;
    uint128_t v5, v7, v8, v10, v11;
    void *v6;
    uint64_t v9;
    uint8_t local_788[24];
    uint8_t local_768[144];
    uint8_t local_6c8[1696];

    v1 = a1->f0xfa_8;
    if (v1 > 14) {
        return 0;
    }
    if (!(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    if (v1 > 11) {
        return 0;
    }
    v2 = (struct s_1435f41e0_32 *)sub_144e24670(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1435f41e0_33 *)v2->f0x700_64;
        if ((int32_t)v3->f0x15f0_32 >= 1) {
            memcpy(local_6c8, (void *)v2 + 8480, 1696);
            class_1462e6510__vf70((struct class_1462e6510 *)a1, local_788);
            v4 = *(v256_u *)((void *)a1 + 64);
            v5 = *(uint32_u *)&local_788[20];
            *(v256_u *)&local_768[32] = *(v256_u *)((void *)a1 + 80);
            *(v256_u *)&local_768[16] = v4;
            v6 = (void *)a1 + 112;
            v7 = *(uint128_t *)v6;
            *(ptr_u *)local_768 = v3;
            *(ptr_u *)&local_768[8] = local_6c8;
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_768[64] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            *(uint128_t *)&local_768[80] = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
            v9 = sub_14515db60(a1, local_768);
            if ((uint8_t)v9 == 0) {
                return v9;
            }
            v10 = *(uint128_t *)v6;
            v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v11, v11, 1, 3), 0x4200000042000000, v10), *(uint128_u *)&local_768[128]);
            return v9;
        }
    }
    return 0;
}
