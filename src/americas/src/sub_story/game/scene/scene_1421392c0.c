#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1421392c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2a0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"

int8_t sub_1421392c0(uint32_t a1)
{
    struct s_1421392c0_32 *v1;
    struct s_1421392c0_33 *v2;
    struct s_1421392c0_34 *v3;
    uint8_t v4;
    struct s_1421392c0_35 *v5;
    uint64_t v6;

    v1 = (struct s_1421392c0_32 *)sub_144e24670(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eb5740(v1->f0x5d0_16, v1->f0x5d8_16) == 0) {
        return 0;
    }
    v2 = (struct s_1421392c0_33 *)sub_1451ba5a0((void *)v1 + 1488);
    if (v2 != NULL) {
        v3 = (struct s_1421392c0_34 *)sub_144eb3640(a1);
        if (v3 != NULL && v3->f0x3e27_8 == 0) {
            v4 = v2->f0x2b_8;
            if (v4 > 10) {
                return 0;
            }
            if (!(((uint32_t)1952 >> ((uint32_t)v4 & 0x1f)) & 1)) {
                return 0;
            }
        }
    }
    if ((v1->f0x132_8 & 8) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144dc1db0(a1) != 0 || (int32_t)v1->f0x3034_32 > 0) {
        return 0;
    }
    v5 = (struct s_1421392c0_35 *)sub_144eb3640(a1);
    if (v5 == NULL || v5->f0x3de0_32 - 9 <= 0xfffffffd) {
        v6 = sub_1451bb750(a1);
        if ((uint8_t)v6 != 0) {
            v6 = sub_144e4f2a0(a1);
            if (v6 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
