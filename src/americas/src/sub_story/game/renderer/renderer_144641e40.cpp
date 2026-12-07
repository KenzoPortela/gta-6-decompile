#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144641e40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141b416a0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47530.h"

int8_t class_1466605f0::vf14(uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_144641e40_33 *v1;
    struct s_144641e40_34 *v2;
    struct s_144641e40_35 *v3;
    uint32_t v4, v5;
    struct s_144641e40_32 *v6;

    if (*(uint8_t *)&g_14a4a0115 != 1) {
        return 1;
    }
    v1 = (struct s_144641e40_33 *)this->f0x5f0_64;
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_144641e40_34 *)this->f0x128_64;
    if (v2 == NULL || v2->f0x30_64 == 0) {
        return 1;
    }
    v3 = (struct s_144641e40_35 *)this->f0x10_64;
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144f47530(v4) != 0) {
        return 1;
    }
    v5 = v2->f0x80_32;
    if ((int8_t)v5 >= 0) {
        if (((v5 & 0x10) | (v2->f0x78_32 & 0x400000)) == 0) {
            return 1;
        }
    }
    if (!(v1->f0x50_f32 >= v1->f0x70_f32)) {
        return 1;
    }
    if ((uint8_t)sub_1413c4ae0(v1->f0x39_8, (uint8_t)v1->f0x678_32, v4) != 0) {
        return 1;
    }
    if ((uint8_t)sub_141b416a0(((struct s_1413a8250_32 *)(v1))) != 0) {
        v6 = (struct s_144641e40_32 *)sub_1413a8320(this->f0x220_32, this->f0x270_8);
        if (v6 != NULL) {
            if ((uint8_t)sub_144f474e0(v6->f0x9c_32, 1) != 0) {
                sub_1437b20f0(v3, v6, __noarg, a4);
            }
        }
    }
    return 1;
}
