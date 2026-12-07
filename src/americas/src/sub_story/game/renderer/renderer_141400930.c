#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141400930.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14055e2a0.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"

uint64_t sub_141400930(struct s_141400930_0 *a1, uint32_t a2, uint32_t a3)
{
    uint8_t v1, v2, v4;
    uint64_t v3;
    struct s_141400930_32 *v5;
    uint32_t v6;
    struct s_141400930_33 *v7;

    v1 = a1->f0x30_8;
    if (v1 > 12 || !(((uint32_t)4114 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return v1;
    }
    a1->f0x94_8 = a1->f0x94_8 | 0x80;
    v2 = (uint8_t)a2 ^ 1;
    v3 = a3;
    VCALL(a1, 60)(a1, 8, v2, v3);
    v4 = a1->f0x30_8;
    if (v4 != 1) {
        if (v4 != 4) {
            return v4;
        }
        if ((uint8_t)sub_144f40600(a1->f0x9c_32) != 0) {
            VCALL(a1, 60)(a1, 12, v2, v3);
        }
    }
    v5 = (struct s_141400930_32 *)a1->f0x20_64;
    if (v5 != NULL && v5->f0xa0_8 == 2) {
        v6 = a1->f0x34_32;
        if ((v6 >> 23) & 1) {
            if ((uint8_t)a2 == 0) {
                a1->f0x34_32 = v6 & 0xefffffff;
                v7 = (struct s_141400930_33 *)sub_144ed8740(a1->f0x9c_32);
                goto L_b22;
            }
            a1->f0x34_32 = v6 | 0x10000000;
            v7 = (struct s_141400930_33 *)sub_144ed8740(a1->f0x9c_32);
            goto L_b10;
        }
    }
    v7 = (struct s_141400930_33 *)sub_144ed8740(a1->f0x9c_32);
    if ((uint8_t)a2 != 0) {
    L_b10:
        if (v7 != NULL) {
            if ((uint8_t)sub_144ffea40(v7->f0x54_32) != 0 || (v7->f0x5c_8 & 8) != 0) {
                sub_1451f2f80(a1);
            }
        }
        if (a1->f0x30_8 == 4) {
            if ((uint8_t)sub_1401e0da0(a1) != 0) {
                sub_141114ec0(a1, 1024);
            }
        }
        sub_14055e2a0(a1, __noarg, __noarg);
        return VCALL(a1, 41)(a1, 1, 1, 4);
    }
L_b22:
    if (v7 != NULL) {
        if ((uint8_t)sub_144ffea40(v7->f0x54_32) != 0) {
            sub_14055e2a0(a1, __noarg, __noarg);
            return VCALL(a1, 40)(a1, 0, 1, 0);
        }
    }
    sub_145461e90(a1, 1, 0);
    sub_14055e2a0(a1, __noarg, __noarg);
    return VCALL(a1, 40)(a1, 0, 1, 0);
}
