#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dfb8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/peds/peds_142d5adc0.h"
#include "americas/src/sub_story/game/task/ai_142dddbe0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

void sub_142dfb8d0(struct class_14637e0e0 *a1, struct s_142dfb8d0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_1c;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = sub_144f3aef0(v1);
        if (v2 != 0) {
            sub_1414a6cf0(v2 + 1232, 81, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
        }
        sub_142de22d0(a1->f0x10_64, a2);
    }
    local_1c = 0x34a9ddbc;
    sub_142d5adc0(a2, &local_1c);
    return;
}
