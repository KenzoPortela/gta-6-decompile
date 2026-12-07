#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141532dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea630.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/task/ai_141532d10.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

int32_t class_146685a80::vf2(struct s_140cea630_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v7;
    struct s_141532dc0_32 *v2;
    struct s_141532dc0_33 *v4;
    struct s_140e23a00_0 *v5;
    struct s_141532dc0_35 *v8;
    uint64_t local_20;

    v1 = (uint32_t)a3;
    if ((uint8_t)((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf2(a2, a3) == 0) {
        return 0;
    }
    if ((void *)a2 == this) {
        if ((uint32_t)a3 != 1 && (this->f0x420_32 & 1) != 0) {
            return 0;
        }
        v2 = (struct s_141532dc0_32 *)sub_144dd0bd0(this->f0x110_32);
        v3 = (v1 & 0xffffffffffffff00) | 1;
        if (v2 == NULL) {
            return v3;
        }
        v4 = (struct s_141532dc0_33 *)sub_144e72cf0(v2->f0x9c_32);
        if (v4 == NULL) {
            return v3;
        }
        v5 = (struct s_140e23a00_0 *)sub_144eda390(v4->f0x9c_32);
        if (v5 != NULL) {
            sub_1454f86a0(((struct s_140005030_32 *)(&local_20)), *(uint32_u *)(this->f0x48_64 + 96), 0);
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140e23a00)(v5, local_20, 0)   != 0) {
                return 0;
            }
            v3 = 0;
        }
        return (v3 & 0xffffffffffffff00) | 1;
    }
    if (a2->f0x84_32 == this->f0x410_32) {
        return 0;
    }
    v6 = VCALL(a2, 17)(a2);
    v3 = (v1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v6 == 0) {
        return v3;
    }
    v7 = sub_144dd0bd0(a2->f0x110_32);
    if (v7 == 0) {
        return v3;
    }
    v8 = (struct s_141532dc0_35 *)sub_144dd0bd0(this->f0x110_32);
    if (v8 == NULL) {
        return v3;
    }
    v3 = (v1 & 0xffffffffffffff00) | (uint8_t)(v7 != ((uint64_t)(sub_144e72cf0(v8->f0x9c_32))));
    return v3;
}
