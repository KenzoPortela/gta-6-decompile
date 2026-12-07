#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144cbdf00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/audio/audio_141876d10.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

void sub_144cbdf00(struct class_146720e30 *a1, struct s_144f64b10_0 *a2, uint64_t a3, struct s_144cbdf00_3 *a4)
{
    bool v1;
    uint128_t v2;
    void *v3, *v8;
    float v4, v5, v6;
    struct s_144ee2e80_0 *v7;
    struct s_144cbdf00_32 *v9;
    struct s_144cbdf00_33 *v10;
    uint32_t v11, v12;
    uint8_t local_98[32];

    v1 = a1->f0x745_8 == 255;
    if (v1) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + ((uint64_t)(uint16_t)((uint32_t)a3 - 6) << 2);
        v4 = *(float_u *)(v3 + 1664);
        v5 = *(float_u *)(v3 + 1652);
        if (!(v4 > 0.0f)) {
            v6 = 0.5f;
        } else if (!(1.0f > v4)) {
            v6 = -0.5f;
        } else {
            v6 = as_f32((uint32_t)as_u128(cosf(v4 * 3.1415927f))) * 0.5f;
        }
        v2 = insert128(0x3f000000, as_u32((0.5f - v6) * v5), 0, 32);
    }
    v7 = (struct s_144ee2e80_0 *)a1->f0x10_64;
    v8 = (void *)a1->f0x18_64;
    v9 = (struct s_144cbdf00_32 *)sub_144ee2e80(v7, v8, (uint16_t)((uint32_t)a3 + 2));
    v10 = (struct s_144cbdf00_33 *)sub_144ee2e80(v7, v8, (uint16_t)((uint32_t)a3 + 6));
    a4->f0x58_32 = 0;
    v11 = ~insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v2))), 0, 32);
    a4->f0x5c_32 = v11;
    a4->f0x68_32 = 1;
    v9->f0x58_32 = 0;
    v9->f0x5c_32 = v11;
    v9->f0x68_32 = 1;
    v10->f0x58_32 = 0;
    v10->f0x5c_32 = v11;
    v10->f0x68_32 = 1;
    if (!v1) {
        v12 = *(uint32_u *)(sub_1453d8fb0(a1->f0x8_64, (uint16_t)((uint32_t)a3 - 2)) + 24);
        sub_144f64ac0(a2, v12, local_98);
        *(v256_u *)((void *)a4 + 32) = *(v256_u *)local_98;
    }
    return;
}
