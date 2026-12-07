#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144fce3a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f7bbc0.h"
#include "americas/src/sub_story/game/audio/audio_14460a650.h"
#include "americas/src/sub_story/game/audio/audio_14460b100.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t class_14664d470::vf4(struct s_14004dc20_0 *a2)
{
    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    return sub_144fce3e0(this->f0x10_32, this->f0x14_32, this->f0x18_8, this->f0x19_8);
}

int32_t sub_144fce3e0(uint128_t a1, uint128_t a2, uint8_t a3, uint8_t a4)
{
    struct s_144fce3e0_32 *v1;
    uint64_t v2, v15, v17;
    struct s_144fce3e0_33 *v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_14460a650_0 *v5;
    uint8_t v16;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144fce3e0_32 *)sub_145073c10();
    if ((uint8_t)sub_144fce560(((void *)(v1->f0x928_64))) != 0) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_144fce3e0_33 *)sub_144fce550();
    if (v3->f0x192_8 != 1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = *(uint128_t *)(((char *)((void *)v3)) + 48);
    v5 = (struct s_14460a650_0 *)sub_144fca250(v1);
    if (v5 == NULL) {
        v6 = *(uint128_t *)(((char *)((void *)v1)) + 432);
        local_88 = v_sub16x8(v4, v6);
        v7 = v_shuffle32x4(v_fsub32x4(v4, v6), local_88, 0, 1, 2, 7);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v12) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v12);
        v2 = (uint32_t)(v_fcmp_olt32x4(a1, v14) & v_fcmp_olt32x4(v14, a2));
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    local_68 = v4;
    v15 = sub_140f7bbc0(v5, &local_68, a1, a2, a3);
    if (a4 == 0) {
        v16 = 1;
    } else {
        local_78 = v4;
        v17 = sub_14460a650(v5, &local_78);
        v16 = (uint8_t)v17 ^ 1;
    }
    v2 = ((uint64_t)(uint32_t)v15 & 0xffffffffffffff00) | ((uint8_t)v15 & v16);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
