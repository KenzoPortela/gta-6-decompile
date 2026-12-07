#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442ff500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a7840.h"
#include "americas/src/sub_story/game/control/control_141ac67f0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"

int32_t class_1465c8910::vf13()
{
    uint64_t rsi;
    struct s_1442ff500_32 *v1;
    uint32_t v2, v15, v17;
    struct s_1442ff500_33 *v3;
    struct s_1442ff500_34 *v4;
    struct s_1442ff500_35 *v5;
    struct s_144e409c0_0 *v6;
    uint128_t v7, v8, v9, v11, v12;
    void *v10;
    uint64_t v13, v16;
    uint8_t v14;
    uint8_t local_68[16];
    uint8_t local_58[12];

    v1 = (struct s_1442ff500_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        rsi = 0;
        return rsi;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1442ff500_33 *)sub_1403a7840(v2, 1);
    if (v3 == NULL) {
        rsi = 0;
        return rsi;
    }
    v4 = (struct s_1442ff500_34 *)sub_1450ed6c0(v2);
    if (v4 != NULL) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (v4->f0x14c_8 != 0) {
            return rsi;
        }
    }
    v5 = (struct s_1442ff500_35 *)sub_144e63d10(v2);
    v6 = (struct s_144e409c0_0 *)sub_144db7a10(v3->f0x9c_32);
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (((v6 == NULL) | (v5 == NULL)) != 0) {
        return rsi;
    }
    sub_145404590(v2, local_58);
    v7 = *(uint32_u *)local_58;
    v8 = *(uint32_u *)&local_58[4];
    v9 = *(uint32_u *)&local_58[8];
    v10 = ((char *)((void *)this)) + 48;
    v11 = *(uint128_t *)v10;
    v12 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 80), v_fmul32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v1)) + 64))));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) == 0) {
        sub_144e409c0(v6, local_68);
        *(uint128_t *)v10 = *(uint128_t *)local_68;
        v11 = *(uint128_t *)v10;
    }
    *(uint128_t *)(((char *)((void *)v5)) + 1568) = v_fadd32x4(v11, v12);
    if ((int8_t)v5->f0x234_8 > -1) {
        return rsi;
    }
    v13 = v5->f0x8_64 & 0xfffffffffffffff0;
    v14 = *(uint8_t *)(v13 + 48);
    if ((uint8_t)sub_144dd12a0(v14, *(uint32_u *)(v13 + 156), local_68) == 0) {
        return rsi;
    }
    v15 = *(uint32_u *)local_68;
    v16 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v14 << 3)) + 16) + ((uint64_t)(v15 >> 5) << 2);
    v17 = atomic_or32(v16, (uint32_t)1 << ((uint8_t)v15 & 0x1f));
    return rsi;
}
