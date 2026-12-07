#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f191c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140334fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6e8b0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/audio/audio_144e565a0.h"
#include "americas/src/sub_story/game/audio/audio_144f192a0.h"

void sub_144f191c0(struct s_144f191c0_0 *a1, struct s_144f191c0_1 *a2)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v5;
    struct s_144f191c0_32 *v3;
    uint128_t v6;
    struct s_144f191c0_33 *v7;
    struct s_144f191c0_35 *v9;
    uint128_t local_28;

    v1 = a1->f0x3fc_32;
    v2 = sub_144d9d7a0((uint16_t)v1, v1 >> 16);
    sub_144e565a0((uint8_t)v2, 8191);
    v3 = (struct s_144f191c0_32 *)a2->f0x90_64;
    v4 = v3->f0x180_64;
    if ((v4 & 0x80000) == 0) {
        v5 = 0xffffffff;
        v6 = 0;
    } else {
        v7 = *(ptr_u *)(v3->f0x188_64 + ((uint64_t)popcnt32(v4 & 0x7ffff) << 3));
        if (v7 == NULL) {
            v5 = 0xffffffff;
            v6 = 0;
        } else if (v7->f0x1c0_f32 > 0.0f) {
            v8 = v3->f0x180_64;
            v5 = (uint32_t)*(int16_u *)((void *)a1 + (uint64_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) * 480 + 3636);
            if ((v8 >> 19) & 1) {
                v9 = *(ptr_u *)(v3->f0x188_64 + ((uint64_t)popcnt32(v8 & 0x7ffff) << 3));
                if (v9 == NULL) {
                    v6 = 0;
                } else {
                    v6 = v9->f0x1c0_32;
                }
            } else {
                v6 = 0;
            }
        } else {
            v5 = 0xffffffff;
            v6 = 0;
        }
    }
    local_28 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144f192a0(v5, v6, &local_28, 0);
    return;
}
