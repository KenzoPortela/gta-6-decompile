#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456a5090.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_1402b5780.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4b630.h"

int32_t sub_1456a5090(struct s_1456a5090_0 *a1, struct s_1402b5780_2 *a2)
{
    uint64_t v1;

    v1 = sub_144f4b630(a1, (uint32_t)(int16_t)a1->f0x4a6_16);
    if ((uint8_t)v1 != 0) {
        sub_1402b5780(a1, (uint32_t)(int16_t)a1->f0x4a6_16, a2);
        a1->f0x4b0_8 = 1;
    }
    return v1;
}
