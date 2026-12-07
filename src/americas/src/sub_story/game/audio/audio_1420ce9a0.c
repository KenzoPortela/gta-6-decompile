#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ce9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void sub_1420ce9a0(struct s_1420ce9a0_0 *a1, struct s_1420ce9a0_1 *a2, struct s_1420ce9a0_2 *a3)
{
    uint32_t v1, v4;
    uint128_t v2, v3;
    uint8_t v5, v6;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
        v1 = a3->f0x10_32;
        if (((uint8_t)v1 & 0x40) != 0) {
            a1->f0x8_32 = 12;
        } else {
            if (((uint8_t)v1 & 1) != 0) {
                a1->f0x4_32 = a3->f0x2c_32;
                a1->f0x8_32 = 2;
                v2 = *(uint32_u *)&g_149c3a968;
                v3 = *(uint32_u *)&g_149c3a96c;
            } else if (((uint8_t)v1 & 2) != 0) {
                a1->f0x8_32 = 2;
                a1->f0x4_32 = a3->f0x2c_32;
                v2 = *(uint32_u *)&g_149c3a970;
                v3 = *(uint32_u *)&g_149c3a974;
            } else {
                v4 = v1 & 0x1000;
                v5 = a3->f0x2c_32 == 0;
                if (((v4 == 0) | v5) == 0) {
                    a1->f0x8_32 = 41;
                    a1->f0x4_32 = a3->f0x2c_32;
                    v2 = *(uint32_u *)&g_149c3a978;
                    v3 = *(uint32_u *)&g_149c3a97c;
                } else {
                    v6 = (uint8_t)(v4 >> 12) | v5;
                    if ((v1 >> 14) & 1) {
                        if (v6 != 0) {
                            return;
                        }
                        a1->f0x8_32 = 49;
                        a1->f0x4_32 = a3->f0x2c_32;
                        v2 = *(uint32_u *)&g_149c3a980;
                        v3 = *(uint32_u *)&g_149c3a984;
                    } else {
                        if (v6 != 0) {
                            return;
                        }
                        a1->f0x8_32 = 2;
                        a1->f0x4_32 = a3->f0x2c_32;
                        v2 = *(uint32_u *)&g_149c3a960;
                        v3 = *(uint32_u *)&g_149c3a964;
                    }
                }
            }
            a1->f0x0_32 = (uint32_t)sub_14503ff50(v2, v3);
        }
    } else if (a3->f0x2c_32 != 0) {
        a1->f0x8_32 = 2;
        a1->f0x4_32 = a3->f0x2c_32;
    }
    return;
}
