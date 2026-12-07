#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2230.h"
#include "americas/src/sub_story/game/audio/audio_140632170.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47580.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"

int32_t sub_14089fde0(void)
{
    return sub_14089fdf0();
}

int32_t sub_14089fdf0(void)
{
    uint64_t rax;

    if (*(uint8_t *)&g_1492dcfd8 == 0) {
        return sub_14089fe00();
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t sub_14089fe00(void)
{
    uint64_t v1, v6;
    struct s_14089fe00_32 *v2;
    uint32_t v3;
    struct s_14089fe00_33 *v4;
    uint32_t v5;
    struct s_14089fe00_34 *v7;
    struct s_14537e3a0_0 *v8;
    struct s_14089fe00_35 *v9;

    if ((uint8_t)sub_1401a2230() == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = v2->f0x9c_32;
    if ((uint8_t)sub_144f47580(v3, 0, 0) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = (struct s_14089fe00_33 *)sub_144da10f0(v3);
    if (v4 != NULL && (v4->f0x3c2_8 & 1) != 0) {
        v5 = v4->f0x3b8_32;
        if (v5 >= 1) {
            v6 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v4 + (v6 << 2) + 850) << 16 == 0x100000) break;
                v6 = v6 + 1;
                if ((uint32_t)v5 == v6) goto L_b12;
            }
            v7 = (struct s_14089fe00_34 *)sub_144f3ea40(v4->f0x650_64, 16);
            if (v7 != NULL) {
                if ((uint8_t)sub_140632350(v7->f0x188_64, v7->f0x358_32) != 0) {
                    v1 = 0;
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
            }
        }
    }
L_b12:
    v8 = (struct s_14537e3a0_0 *)sub_144eda700(v3);
    if (v8 != NULL) {
        if (sub_14537e3a0(v8) == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v9 = (struct s_14089fe00_35 *)sub_144dd7540(v3);
    if (v9 == NULL) {
        v1 = 1;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = v9->f0x4b1_8 ^ 1;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
