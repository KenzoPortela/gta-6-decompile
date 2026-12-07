#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141333ba0.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/vfx/vfx_144cbf000.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1453222b0.h"

uint64_t class_1467212b0::vf10(uint64_t a2, uint16_t a3)
{
    struct s_141333ba0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_141333ba0_32 *)this->f0x40_64;
    if ((uint8_t)sub_144ee2e60(v1, 2) != 0) {
        if ((uint8_t)sub_14529a9c0(v1->f0x5b4_32, 2) != 0) {
            return 0;
        }
    }
    if (a3 > 3) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        if (this->f0x1d1_8 == 255) {
            return 0;
        }
        v2 = sub_141333c40(this, 0);
        if ((uint8_t)v2 != 0) {
            return (v2 & 0xffffffffffffff00) | 1;
        }
        break;
    case 1:
        v3 = 0;
        return sub_141333c40(this, v3);
    case 2:
        break;
    case 3:
        return ((uint64_t (*)(FD_ANYARGS))sub_144cbf000)(this, 2);
    default:
        __unreachable();
    }
    v3 = 1;
    return sub_141333c40(this, v3);
}

int8_t sub_141333c40(struct class_1467212b0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141333c40_32 *v2;
    float v3;
    uint8_t v4;
    bool v5;

    v1 = a2;
    v2 = (struct s_141333c40_32 *)sub_141333c90(((struct s_14062ec80_32 *)(a1->f0x10_64)), ((void *)(a1->f0x18_64)), a2);
    v3 = v2->f0x1c_f32;
    v4 = 1;
    v5 = f32_unordered(v3, 0.0f);
    if (!f32_lessgreater(v3, 0.0f) && !v5) {
        v4 = *(float_u *)(((char *)((void *)a1)) + (v1 << 2) + 448) > 0.0f;
    }
    return v4;
}

void *sub_141333c90(struct s_1453222b0_0 *a1, void *a2, uint32_t a3)
{
    return (void *)(((char *)(sub_1453222b0(a1, a2, ((uint64_t)(a3 != 0) << 1) + 3))) + 64);
}
