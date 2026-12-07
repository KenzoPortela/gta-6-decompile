#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451f200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t sub_14451f200(float a1, float a2)
{
    uint32_t v1;
    float v2;
    uint8_t v3;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 632);
    if (v1 == 0) {
        return 0;
    }
    v2 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - v1);
    if (v2 >= a1 * 1000.0f) {
        v3 = 1;
        if (a2 == 0.0f) {
            return v3;
        }
        if (a2 * 1000.0f >= v2) {
            return v3;
        }
    }
    return 0;
}
