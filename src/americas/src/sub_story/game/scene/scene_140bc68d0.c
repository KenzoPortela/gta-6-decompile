#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140bc68d0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_140396330.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_1452307c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"

int32_t sub_140bc68d0(struct s_140bc68d0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v5, v6;
    void *v2;
    struct s_140bc68d0_32 *v3;
    uint32_t v4;
    struct s_140bc68d0_33 *v7;
    uint128_t v8;
    float v9;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint32_u *)(v2 + 180) & 0x3e) == 10) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((*(uint8_t *)(v2 + 52) & 1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = (struct s_140bc68d0_32 *)sub_144da0df0(*(uint32_u *)(v2 + 156));
    if (v3 != NULL && (v3->f0x28_8 & 4) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (*(uint8_t *)(v2 + 144) == 0) {
        v4 = a1->f0x30_32;
        if (v4 > 3) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v1 = (rsi & 0xffffffffffffff00) | lshr8(7, (uint8_t)v4 & 0xf);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = sub_14525a3b0(v2);
    if (v5 != 0) {
        v6 = sub_145230800(*(uint32_u *)v5);
        if (v6 != 0) {
            v7 = (struct s_140bc68d0_33 *)sub_140396880(*(uint32_u *)v6);
            if (v7 != NULL && v7->f0x0_32 != 0) {
                local_48 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_48, local_38);
                ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_38, 0,   &v8);
                v9 = v7->f0x8_f32;
                if (v9 * v9 > as_f32((uint32_t)v8)) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        }
    }
    v4 = a1->f0x30_32;
    if (v4 <= 3) {
        v1 = (rsi & 0xffffffffffffff00) | lshr8(7, (uint8_t)v4 & 0xf);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
