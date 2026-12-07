#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14381a970.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/scene/scene_141aba480.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

uint64_t sub_14381a970(struct s_14006d310_0 *a1, int32_t a2)
{
    return sub_14006d310(a1, (uint32_t)a2);
}

void sub_14381a980(struct s_141aba480_0 *a1, uint128_t a2)
{
    uint32_t local_4;

    local_4 = 0;
    sub_141aba480(a1, ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32), 0, &local_4, 0, 1);
    return;
}

void sub_14381a9d0(struct s_1405d24e0_0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        sub_1405d24e0(a1, 1); return;
    }
    if (a2 != 1) {
        return;
    }
    sub_1405d24e0(a1, 2); return;
}

__regs_t sub_14381a9f0(struct s_14381a9f0_0 *a1, uint64_t a2, struct s_14381a9f0_2 *a3)
{
    struct s_14381a9f0_32 *v1;
    uint128_t v2, v4, v5, v11;
    uint64_t v3;
    void *v6;
    uint32_t v7, v8, v10, v12, v13;
    struct s_14381a9f0_33 *v9;

    v1 = (struct s_14381a9f0_32 *)((uint64_t (*)(FD_ANYARGS))sub_14381a970)(a1->f0x8_64 & 0xfffffffffffffff0, a2,   &v2);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   v2);
    }
    if (a2 >> 32 == 0x4ce7a1c8) {
        v3 = sub_1450487d0(a3->f0x0_32, a3->f0x4_32);
        return __tailcall(sub_14381a9d0(v1, (uint32_t)v3));
    }
    if ((uint32_t)(a2 >> 32) != 0x4e241cb8) {
        return __regs(  (uint64_t)v1,   v2);
    }
    v4 = sub_144ec2d90(a3->f0x0_32, a3->f0x4_32);
    if (!(as_f32((uint32_t)v4) > 0.0f)) {
        v5 = 0;
    } else {
        v6 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        v7 = (uint32_t)sub_1450e1770(v6);
        v8 = 0;
        v5 = 0;
        while (v7 != v8) {
            v9 = (struct s_14381a9f0_33 *)sub_1450e1790(v6, v8);
            if (v9 == NULL) goto continue_b10;
            v10 = *(uint32_u *)(v1->f0x8_64 + 48);
            if (v10 == (uint32_t)(int16_t)v9->f0x30_16 || v10 == (uint32_t)(int16_t)v9->f0x32_16) {
                v11 = sub_1405d2850(v6, v1, 1, v8);
                v5 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(as_f32((uint32_t)v11) < 1.0f), 0, 32), v11, v5);
            }
        continue_b10:
            v12 = v8 + 1;
            v8 = v12;
        }
    }
    ((void (*)(FD_ANYARGS))sub_14381a980)(v1, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v5)), v5, v4),   &v2);
    v13 = ((a3->f0x8_32 >> 5) & 0x20) | (v1->f0x58_32 & 0xffffffdf);
    v1->f0x58_32 = v13;
    return __regs(  v13,   v2);
}
