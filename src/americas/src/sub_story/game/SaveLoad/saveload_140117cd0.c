#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/control/control_140a11d80.h"
#include "americas/src/sub_story/game/peds/peds_140b9c7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/audio/audio_1413acce0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eacc20.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/physics/physics_1452f16a0.h"

void sub_140117cd0(struct s_140117cd0_0 *a1, uint64_t a2)
{
    struct s_140117cd0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140117cd0_32 *)a1->f0x0_64;
    if (v1->f0xc0_16 == 3 && v1->f0xc2_16 != 3) {
        return;
    }
    if ((*(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 16) & 2) != 0) {
        v2 = 3;
    } else {
        if ((uint8_t)sub_140117d30(v1, (a2 & 0xffffffffffffff00) | a1->f0x36_8) == 0) {
            return;
        }
        v2 = 2;
    }
    sub_140cb6b30(a1);
    a1->f0x8_8 = v2;
    return;
}

int32_t sub_140117d30(struct s_140117d30_0 *a1, uint32_t a2)
{
    uint32_t v1, v10;
    uint8_t v2, v3, v5;
    struct s_140117d30_32 *v4;
    struct s_140117d30_33 *v6;
    struct s_1408d8630_0 *v7;
    uint64_t v8, v9;

    v1 = a1->f0x9c_32;
    v2 = (uint8_t)a2 == 2;
    v3 = v2;
    if ((uint8_t)sub_144eacc20(v1) == 0) {
        v4 = (struct s_140117d30_32 *)sub_144e23bb0(v1);
        v5 = 1;
        if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
            v6 = (struct s_140117d30_33 *)sub_145130f70(v4, 0);
            if (v6 != NULL) {
                v3 = ((v6->f0x52_8 & 0x20) >> 5) | v2;
            }
            v7 = (struct s_1408d8630_0 *)v4->f0x200_64;
            if ((uint8_t)sub_1408d8630(v7) != 0) {
                if ((uint8_t)sub_140a11d80(v7) == 0) {
                    if ((uint8_t)sub_1452f16a0(v1) != 0) {
                        sub_140b9c880(v4, 0.0);
                        v5 = (uint8_t)sub_140a11d80(v4->f0x200_64);
                        if (v3 == 0) goto L_b10;
                        v8 = a1->f0x9c_32;
                        sub_14044d8f0(v8);
                        goto L_b10;
                    }
                    v5 = 0;
                }
            }
        }
        if (v3 != 0) {
            v9 = v1;
            sub_14044d8f0(v9);
        }
    L_b10:
        if (v5 == 0) {
            return 0;
        }
    }
    v10 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    if ((a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
        return v10;
    }
    sub_1413acce0(a1, 0);
    return v10;
}
