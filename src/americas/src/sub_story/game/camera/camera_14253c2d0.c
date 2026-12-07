#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253c2d0.h"
#include "americas/src/sub_story/game/stats/stats_140353450.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/animation/animation_145ebc4d0.h"

int32_t sub_14253c2d0(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v3;
    uint32_t v2;

    v1 = a5;
    if ((uint8_t)sub_1418cd9f0(a1) == 0) {
        return 0;
    }
    if (((a3 != 4) | ((uint8_t)sub_144e52860(a2) ^ 1)) == 0) {
        sub_145ebc4d0(sub_140353470(), 8);
        v2 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if (a4 != 0 || v1 != 0) {
            v3 = (a4 << 1) + 2;
            sub_145ebc4d0(sub_140353470(), v3);
        }
        return v2;
    }
    return 0;
}
