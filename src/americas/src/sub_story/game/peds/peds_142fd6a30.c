#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd6a30.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140d9abd0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"

int8_t sub_142fd6a30(uint32_t a1, uint8_t a2, uint128_t a3)
{
    struct s_142fd6a30_32 *v1;
    uint32_t v2;
    uint128_t v3;
    uint128_t local_38;

    v1 = (struct s_142fd6a30_32 *)sub_144ecfea0(sub_144d9f7c0(a1));
    v2 = v1->f0x10_32;
    local_38 = *(uint128_t *)v1;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_38, v2, 1,   &v3);
    return sub_142fd6a90(a1, a2, a3, v3, 1);
}

int8_t sub_142fd6a90(uint32_t a1, uint8_t a2, float a3, float a4, uint8_t a5)
{
    uint8_t v1, v3, v4, v14;
    struct s_142fd6a90_32 *v2;
    struct s_142fd6a90_33 *v5;
    struct s_142fd6a90_34 *v6;
    uint32_t v7;
    uint128_t v8, v11, v15;
    float v9, v10, v12, v16;
    bool v13;
    uint32_t local_7c;
    uint128_t local_78;

    v1 = a5;
    local_7c = as_u32(a4);
    v2 = (struct s_142fd6a90_32 *)sub_1450ed6c0(a1);
    if (v2 == NULL) {
        v3 = 1;
    } else {
        v3 = v2->f0x14c_8 == 0;
    }
    v4 = v3 & v1;
    if ((v4 | a2) != 1) {
        return 0;
    }
    v5 = (struct s_142fd6a90_33 *)sub_144d9f7c0(a1);
    v6 = (struct s_142fd6a90_34 *)sub_145033e90(v5);
    v7 = v6->f0x10_32;
    local_78 = *(uint128_t *)v6;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v7, 1,   &v8);
    v9 = a4 - as_f32((uint32_t)v8);
    v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v11 = fmodf(v10 + v9, 6.2831855f);
    v12 = as_f32((uint32_t)v11) - v10;
    v13 = !(a3 * 0.017453292f > as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v14 = v13 & a2;
    if (v13 || v4 != 1) {
        return v14;
    }
    v15 = sub_14461be50(&local_7c, v8, 2.5f);
    v16 = as_f32((uint32_t)v15) + v5->f0x1654_f32;
    if (!f32_unordered(v16, v16)) {
        v5->f0x1654_f32 = v16;
    }
    return 0;
}
