#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193e740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_141628870.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_14193e740(struct s_14193e740_0 *a1, struct s_14193e740_1 *a2, uint8_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    struct class_146194cc0 *v2;
    struct s_14193e740_32 *v3;
    uint8_t v5;
    struct s_14193e740_33 *v6;
    uint64_t v7;
    bool v8;
    struct s_14193e740_34 *v9;
    int8_t v10;

    v1 = a5;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v3 = (struct s_14193e740_32 *)v2->vt->vf9(v2);
    v4 = a1->f0x9c_32;
    v5 = v3->f0x2b4_8;
    if ((uint8_t)sub_144e238f0(v4) == 0) {
        return 0;
    }
    if ((((a4 ^ 1) | v5) & 1) == 0) {
        return 0;
    }
    v6 = (struct s_14193e740_33 *)sub_144fa1860(v4);
    if (v6 != NULL) {
        v7 = v6->f0xe48_64;
        v8 = !((v7 >> 51) & 1);
        if (((uint8_t)(v7 >> 50) & a3) != 0 || (v8 | a3) == 0) {
            return 0;
        }
    }
    if (v1 == -1 || (uint8_t)(a2->f0xfa_8 - 5) > 1) {
        return 1;
    }
    v9 = (struct s_14193e740_34 *)sub_144eb3780(a2->f0x9c_32);
    if (v9 != NULL) {
        v10 = v9->f0x40_8;
        if ((uint32_t)v10 == v1 || (v10 == 0) == v1) {
            return 1;
        }
    }
    return 0;
}
