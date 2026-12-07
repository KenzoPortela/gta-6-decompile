#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1430bd660.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_1430bd660(uint32_t a1)
{
    struct s_1430bd660_32 *v1;
    uint64_t v2, v5;
    int32_t v3;
    struct s_1430bd660_33 *v4;

    v1 = (struct s_1430bd660_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = sub_144e92640((void *)v1 + 288, 356);
    if ((uint32_t)v2 == -1) {
        return 0 & 1;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        return 0 & 1;
    }
    v4 = (void *)v1 + 424;
    v5 = v3;
    while ((v4->f0x0_32 ^ (uint32_t)v2) > 255 || (v4->f0x4_32 & 0x7fffffff) != 0x58e5f9f4) {
        if (v5 == 1) {
            return 0 & 1;
        }
        v4 = (void *)v4 + 16;
        v5 = v5 - 1;
    }
    return v4->f0x8_8 & 1;
}
