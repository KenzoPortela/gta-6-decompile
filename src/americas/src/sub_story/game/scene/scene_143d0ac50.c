#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d0ac50.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/scene/scene_1438e7650.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"

void sub_143d0ac50(uint64_t a1, struct s_143d0ac50_1 *a2, uint128_t a3)
{
    void *v1;
    struct s_1400746e0_0 *v2;
    uint128_t v3, v5;
    uint32_t v4;
    uint32_t local_2c;

    if (a2->f0x0_32 == 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    local_2c = 0xffffffff;
    v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if ((uint8_t)sub_1400746e0(v2, a2->f0x0_32, &local_2c) == 0) {
        return;
    }
    v3 = sub_143d0ae00(a2->f0x4_8, a3);
    v4 = local_2c;
    if ((uint8_t)sub_144e25e30(v1, v4) != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(v1, v4,   &v5);
        if (!f32_lessgreater(as_f32((uint32_t)v5), as_f32((uint32_t)v3)) && !f32_unordered(as_f32((uint32_t)v5), as_f32((uint32_t)v3))) {
            if ((uint8_t)sub_144e25e90(v1, v4, 0.01f) == 0) {
                return;
            }
            if ((uint8_t)sub_144e25430(v1, v4) != 0) {
                return;
            }
            sub_140488dd0(v1, v4, __noarg);
            return;
        }
    }
    if ((uint8_t)sub_144e25430(v1, v4) != 0) {
        sub_140488dc0(v1, v4);
    }
    sub_140b38ae0(v1, v4, v3, 1);
    return;
}

void sub_143d0ad40(struct s_143d0ad40_0 *a1, struct s_143d0ad40_1 *a2, uint128_t a3)
{
    void *v1;
    struct s_1400746e0_0 *v2;
    uint32_t v3;
    uint32_t local_3c;

    if (a2->f0x0_32 == 0) {
        return;
    }
    local_3c = 0xffffffff;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
    if ((uint8_t)sub_1400746e0(v2, a2->f0x0_32, &local_3c) == 0) {
        return;
    }
    v3 = local_3c;
    if ((uint8_t)sub_144e25430(v1, v3) == 0) {
        a3 = sub_144e26e60(v1, v3, 1);
        if (a2->f0x4_8 != 0) {
            a3 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a3)), 0, 32);
        }
    }
    sub_1438e7650(a1->f0x1e4_32, a1->f0x1e8_64, a2->f0x0_32, a3);
    return;
}

uint128_t sub_143d0ae00(uint8_t a1, uint128_t a2)
{
    if ((a1 & 1) != 0) {
        a2 = insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)a2)), 0, 32);
    }
    return a2;
}
