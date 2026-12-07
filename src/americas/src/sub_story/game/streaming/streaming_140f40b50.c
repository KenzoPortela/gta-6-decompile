#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_140f40b90.h"

int8_t sub_140f40b50(struct s_140f40b90_0 *a1, struct s_140f40b50_1 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_140f40b90(a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
        if (a2 == NULL) {
            return v2;
        }
        v3 = a2->f0x268_32;
        if (v3 == 0 || v3 <= *(uint32_u *)&g_14abbef40) {
            return v2;
        }
    }
    return 0;
}
