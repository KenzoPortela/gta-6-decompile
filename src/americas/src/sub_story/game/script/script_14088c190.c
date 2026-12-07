#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14088c190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

int8_t sub_14088c190(struct s_14088c190_0 *a1, struct s_14088c190_1 *a2)
{
    struct s_14088c190_33 *v1;
    uint32_t v2;

    v1 = (struct s_14088c190_33 *)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    if ((uint8_t)(uint64_t)v1 == 0) {
        return a2->f0x78_8;
    }
    v2 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145226d60(v2) != 0) {
        return 0;
    }
    sub_140fc7930(a1);
    if ((a1->f0xe8_32 & 0x380000) != 0x180000 || *(uint8_t *)&g_147bdcff0 == 1) {
        v1 = (struct s_14088c190_33 *)sub_144e23bb0(a1->f0x9c_32);
        if (v1 == NULL || (v1->f0x12_8 & 1) == 0) {
            return a2->f0x78_8;
        }
    }
    return 0;
}
