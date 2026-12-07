#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142060ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0050.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

int8_t sub_142060ec0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    if ((uint8_t)sub_1401c0050(a2) == 0) {
        return 0;
    }
    v1 = sub_1401c0190(a2, 0);
    if (v1 != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(a1, 0)   != 0) {
            v2 = sub_144de6230(a1);
            if (v2 == v1) {
                return 1;
            }
        }
    }
    v3 = sub_1401c0190(a2, 1);
    if (v3 != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(a1, 1)   != 0) {
            v2 = sub_144de6230(a1);
            if (v2 == v3) {
                return 1;
            }
        }
    }
    v4 = sub_1401c0190(a2, 2);
    if (v4 != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(a1, 2)   != 0) {
            v2 = sub_144de6230(a1);
            if (v2 == v4) {
                return 1;
            }
        }
    }
    v5 = sub_1401c0190(a2, 3);
    if (v5 != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(a1, 3)   != 0) {
            v2 = sub_144de6230(a1);
            if (v2 == v5) {
                return 1;
            }
        }
    }
    v6 = sub_1401c0190(a2, 4);
    if (v6 != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(a1, 4)   != 0) {
            v2 = sub_144de6230(a1);
            if (v2 == v6) {
                return 1;
            }
        }
    }
    v7 = sub_1401c0190(a2, 5);
    if (v7 != 0) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144dd11b0)(a1, 5)   != 0) {
            v2 = sub_144de6230(a1);
            if (v2 == v7) {
                return 1;
            }
        }
    }
    return 0;
}
