#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420e3b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"

int32_t class_1466136d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3b60_32 *v1;
    uint64_t v2, v4, v5, v13, v15;
    struct s_144fb8210_0 *v3;
    float v6, v7, v8, v11;
    uint128_t v9, v14;
    uint16_t v10;
    void *v12, *v16;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[8];
    uint8_t local_40[8];

    v1 = (struct s_1420e3b60_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    if (this->f0x10_8 != 1) {
        v3 = (struct s_144fb8210_0 *)sub_145033e90(((void *)(v2)));
        v4 = (uint64_t)local_48;
        v5 = (uint64_t)local_40;
    } else {
        v3 = (struct s_144fb8210_0 *)sub_144ecfea0(((void *)(v2)));
        v4 = (uint64_t)local_58;
        v5 = (uint64_t)&local_50;
    }
    sub_1452448d0(v3, ((void *)(v4)));
    v6 = *(float_u *)v5;
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144edcb10(((void *)(v2))))), local_58);
    v7 = as_f32(local_50) - v6;
    v8 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v9 = fmodf(v8 + v7, 6.2831855f);
    v10 = this->f0x20_16;
    if (v10 == 0) {
        return 0;
    }
    v11 = as_f32((uint32_t)v9) - v8;
    v12 = (void *)this->f0x18_64;
    v13 = (uint32_t)v10 << 4;
    v14 = v_select32x4(insert128(v9, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v9, as_u32(v11), 0, 32));
    v15 = 0;
    for (;;) {
        v16 = ((char *)(v12)) + v15;
        if (as_f32((uint32_t)v14) >= *(float_u *)v16 && *(float_u *)(((char *)(v16)) + 4) >= as_f32((uint32_t)v14)) break;
        v15 = v15 + 16;
        if (v13 == v15) {
            return 0;
        }
    }
    return ((uint64_t)local_58 & 0xffffffffffffff00) | 1;
}
