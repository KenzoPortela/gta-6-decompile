#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436256e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_14142ca90.h"
#include "americas/src/sub_story/game/renderer/renderer_1422a2930.h"
#include "americas/src/sub_story/game/task/ai_1436256d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

uint64_t sub_1436256e0(struct s_1436256e0_0 *a1)
{
    uint32_t v1, v5;
    struct s_1436256e0_32 *v2;
    struct s_1436256e0_33 *v3;
    struct s_14142cd10_0 *v4;

    if (a1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1436256d0() == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_1436256e0_32 *)sub_144da6540(v1);
    if (v2 != NULL) {
        v3 = (struct s_1436256e0_33 *)v2->f0x10b8_64;
        if (v3 != NULL) {
            return (uint32_t)(((uint64_t)v1 & 0xffffffffffffff00) | v3->f0xe09_8);
        }
    }
    v4 = (struct s_14142cd10_0 *)sub_144d9f7c0(v1);
    if (v4 != NULL) {
        v5 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144eea720(v4, 1, 0) != 0) {
            return v5;
        }
        return sub_144e63790(v4, 1);
    }
    return 0;
}
