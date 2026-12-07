#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446323c0.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_1446323c0(uint32_t a1)
{
    struct s_1446323c0_32 *v1;
    uint64_t v2, v5;
    int32_t v3, v6;
    struct s_1446323c0_33 *v4;

    v1 = (struct s_1446323c0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = sub_144e92640((void *)v1 + 288, 306);
    if ((uint32_t)v2 == -1) {
        return 0 & 1;
    }
    v3 = v1->f0x1a4_32;
    if (v3 < 1) {
        return 0 & 1;
    }
    v4 = (void *)v1 + 424;
    v5 = v3;
    do {
        if ((v4->f0x0_32 ^ (uint32_t)v2) > 255) goto continue_14463241d;
        v6 = v4->f0x4_32;
        if (((uint32_t)v6 & 0x7fffffff) != 0x6175bdaa) goto continue_14463241d;
        if (v6 < 0) break;
        return v4->f0x8_8 & 1;
    continue_14463241d:
        v4 = (void *)v4 + 16;
        v5 = v5 - 1;
    } while (v5 != 0);
    return 0 & 1;
}
