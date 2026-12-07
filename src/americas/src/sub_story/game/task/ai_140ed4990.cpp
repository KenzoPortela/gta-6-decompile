#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ed4990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/renderer/renderer_140f46e20.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"

float class_146535930::vf150(int16_t a2)
{
    uint128_t v1, v2;

    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 32) + (int64_t)a2 * 112 + 76),   &v1);
    ((void (*)(FD_ANYARGS))sub_140ed49d0)(this, (uint16_t)a2,   &v2);
    return as_f32((uint32_t)v2) * as_f32((uint32_t)v1);
}

void sub_140ed49d0(struct class_146535930 *a1, uint16_t a2)
{
    sub_140ed49e0(a1, a2); return;
}

float sub_140ed49e0(struct class_146535930 *a1, uint16_t a2)
{
    struct s_140ed49e0_32 *v1;
    void *v2;
    struct s_140ed49e0_35 *v3;
    struct s_140ed49e0_33 *v4;
    uint32_t v5;

    if (a2 == 0xffff) {
        return 1.0f;
    }
    v1 = (struct s_140ed49e0_32 *)a1->f0x48_64;
    if (((v1 == NULL) | ((a1->f0x154_8 & 1) == 0)) != 0) {
        return 1.0f;
    }
    if (v1->f0xc0_16 != 12) {
        v2 = (void *)sub_144e3bfa0(v1);
        v3 = (struct s_140ed49e0_35 *)sub_144e8f430(v2, *(uint32_u *)&g_149dc628c);
        if (v3 == NULL) {
            return 1.0f;
        }
        if (v3->f0x12_8 != 0) {
            return 1.0f;
        }
    } else {
        v4 = (struct s_140ed49e0_33 *)sub_144fbbe70(v1->f0x9c_32);
        if (v4 == NULL) {
            return 1.0f;
        }
        v5 = (uint32_t)sub_140f46e20(a1, v4, a2);
        if (v5 == 0) {
            return 0.0f;
        }
        if (v5 != 1) {
            if ((*(uint32_u *)(v4->f0x40_64 + 52) & 0x208000) == 0x8000) {
                return 1.0f;
            }
        } else if ((*(uint32_u *)(v4->f0x40_64 + 52) & 0x240000) == 0x40000) {
            return 1.0f;
        }
    }
    return 0.0f;
}
