#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142751550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_14055e2a0.h"
#include "americas/src/sub_story/game/animation/DefaultPosematcher.h"
#include "americas/src/sub_story/game/renderer/renderer_1427514e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145461e90.h"

void sub_142751550(struct s_142751550_0 *a1, struct s_142751550_1 *a2)
{
    uint8_t v1, v2, v3;
    struct s_142751550_32 *v4;
    uint32_t v5;
    struct s_142751550_33 *v6;

    v1 = a1->f0x30_8;
    if (v1 > 12) {
        return;
    }
    if (!(((uint32_t)4114 >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return;
    }
    a1->f0x94_8 = a1->f0x94_8 | 0x80;
    ((uint64_t (*)(FD_ANYARGS))sub_1427514e0)(a1, a2, 4114);
    v2 = a1->f0x30_8;
    if (v2 != 4 && v2 != 1) {
        return;
    }
    v3 = a2->f0x34_32;
    if ((uint8_t)sub_144f40600(a1->f0x9c_32) != 0) {
        VCALL(a1, 60)(a1, 12, v3 & 1, 1);
    }
    v4 = (struct s_142751550_32 *)a1->f0x20_64;
    if (v4 != NULL && v4->f0xa0_8 == 2) {
        v5 = a1->f0x34_32;
        if ((v5 >> 23) & 1) {
            if ((v3 & 1) == 0) {
                a1->f0x34_32 = v5 | 0x10000000;
                v6 = (struct s_142751550_33 *)sub_144ed8740(a1->f0x9c_32);
                goto L_b18;
            }
            a1->f0x34_32 = v5 & 0xefffffff;
            v6 = (struct s_142751550_33 *)sub_144ed8740(a1->f0x9c_32);
            goto L_b10;
        }
    }
    v6 = (struct s_142751550_33 *)sub_144ed8740(a1->f0x9c_32);
    if ((v3 & 1) != 0) {
    L_b10:
        if (v6 != NULL) {
            if ((uint8_t)sub_144ffea40(v6->f0x54_32) != 0) {
                sub_14055e2a0(a1, __noarg, __noarg);
                VCALL(a1, 40)(a1, 0, 1, 0); return;
            }
        }
        sub_145461e90(a1, 1, 0);
        sub_14055e2a0(a1, __noarg, __noarg);
        VCALL(a1, 40)(a1, 0, 1, 0); return;
    }
L_b18:
    if (v6 != NULL) {
        if ((uint8_t)sub_144ffea40(v6->f0x54_32) != 0 || (v6->f0x5c_8 & 8) != 0) {
            sub_1451f2f80(a1);
        }
    }
    if (a1->f0x30_8 == 4) {
        if ((uint8_t)sub_1401e0da0(a1) != 0) {
            sub_141114ec0(a1, 1024);
        }
    }
    sub_14055e2a0(a1, __noarg, __noarg);
    VCALL(a1, 41)(a1, 1, 1, 4); return;
}
