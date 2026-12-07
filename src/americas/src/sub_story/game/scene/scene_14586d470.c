#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586d470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/audio/audio_141b696b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/scene/scene_14586d520.h"
#include "americas/src/sub_story/game/network/network_145b78b90.h"

void sub_14586d470(struct class_1466bf460 *a1, struct s_145b78b90_1 *a2)
{
    struct s_14586d470_32 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;

    sub_144ecf9d0(a1);
    v1 = (struct s_14586d470_32 *)a1->f0x298_64;
    if (v1->f0x41c_32 == 10 && (int32_t)v1->f0x430_32 > 1) {
        if ((uint8_t)sub_145b78b90(a1, a2) != 0) {
            v2 = 2;
            sub_14546c910(a1, v2);
            sub_144ecf9b0(); return;
        }
        a2 = (struct s_145b78b90_1 *)2;
    }
    if (*(uint32_u *)&g_14abbef40 - a1->f0x2c8_32 < 5000) {
        v3 = a1->f0x2c4_32;
        a1->f0x2c4_32 = v3 + 1;
        if (((uint8_t)v3 & 1) == 0) {
            if (((uint32_t)a1->f0x2d4_16 & 0x1000) == 0) {
                v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_141b696b0(a1, v4);
                v2 = 1;
                sub_14546c910(a1, v2);
                sub_144ecf9b0(); return;
            }
        }
        sub_14586d520(a1->f0x298_64);
        v5 = 0;
    } else {
        v5 = 0;
    }
    sub_141b696b0(a1, v5);
    v2 = 1;
    sub_14546c910(a1, v2);
    sub_144ecf9b0(); return;
}
