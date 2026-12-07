#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fe7660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"

int32_t class_1463a3790::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144ee9d60_1 *v1;
    uint32_t v2, v8, v11;
    uint8_t v3, v4, v5;
    uint128_t v6, v9, v10;
    float v7;
    uint64_t v12, v13;
    uint128_t local_7b8;
    uint8_t local_7a8[296];
    uint128_t local_678;
    uint8_t local_568[24];

    v1 = (struct s_144ee9d60_1 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_568)), v1);
    if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_568, *(uint32_u *)&local_568[20]) == 0) {
        return 0;
    }
    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_568)), ((struct s_1404610f0_1 *)(local_7a8)), 0);
    v2 = *(uint32_u *)&local_7a8[276];
    v3 = *(uint32_u *)&local_7a8[272] != 0;
    v4 = (v2 != 0) & v3;
    if (v4 != 1) {
        v5 = v3;
        return ((uint64_t)local_7a8 & 0xffffffffffffff00) | (v4 & v5);
    }
    v6 = *(uint128_t *)(((char *)((void *)this)) + 32);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        v7 = this->f0x30_f32;
        if (v7 > -1.0f) {
            v8 = *(uint32_u *)&local_7a8[292];
            local_7b8 = *(uint128_t *)&local_7a8[64];
            sub_140aa8120(&local_7b8, v8, &local_678);
            v9 = v_shuffle32x4(v_fmul32x4(v6, local_678), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                v5 = 0;
                return ((uint64_t)local_7a8 & 0xffffffffffffff00) | (v4 & v5);
            }
        }
    }
    v11 = this->f0x34_32;
    if (v11 == 0) {
        v12 = v11;
    } else {
        v12 = sub_140aa8140(v2, ((v11 << 3) & 0x10) + ((uint64_t)(v11 & 5) << 1) + ((uint64_t)((v11 >> 3) & 1) << 2));
        if ((uint8_t)v12 == 0) {
            v5 = 0;
            return ((uint64_t)local_7a8 & 0xffffffffffffff00) | (v4 & v5);
        }
    }
    if (this->f0x40_64 != 0) {
        memcpy(&local_678, a2, 264);
        v13 = ((uint64_t)(sub_1451f53e0(v2)));
        sub_144ed0120(&local_678, this->f0x38_32, ((void *)(v13)));
        v12 = sub_14519fae0(((struct class_146600350 *)(this->f0x40_64)), ((struct s_1400704c0_1 *)(&local_678)));
        if ((uint8_t)v12 == 0) {
            v5 = 0;
            return ((uint64_t)local_7a8 & 0xffffffffffffff00) | (v4 & v5);
        }
    }
    v5 = 1;
    return ((uint64_t)local_7a8 & 0xffffffffffffff00) | (v4 & v5);
}
