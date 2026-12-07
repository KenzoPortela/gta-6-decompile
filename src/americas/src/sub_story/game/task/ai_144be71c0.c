#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be71c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

int32_t sub_144be71c0(struct s_144be71c0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    int32_t v4;
    struct s_144be71c0_32 *v5;
    struct s_144be71c0_33 *v6;
    struct s_144be71c0_34 *v7;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144fdf400(v1);
    if (v2 != 0) {
        v3 = (uint32_t)sub_144f3ad10(v2 + 816);
        if (v3 != 0) {
            v4 = v3;
            goto L_b3;
        }
    }
    v5 = (struct s_144be71c0_32 *)sub_144da10f0(v1);
    if (v5 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_144e92640((void *)v5 + 848, 114) == -1) {
        return 0;
    }
    v6 = (struct s_144be71c0_33 *)sub_144f3ea40(v5->f0x650_64, 114);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_144be71c0_34 *)v6->f0x678_64;
    if (v7 == NULL) {
        return 0;
    }
    v4 = v7->f0x10_32;
L_b3:
    if (v4 > 71) {
        if (v4 == 72 || v4 == 125) {
            return 0;
        }
    } else if (v4 == 0 || v4 == 45) {
        return 0;
    }
    return 1;
}
