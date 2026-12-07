#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143048330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140de96b0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

float sub_143048330(struct s_143048330_0 *a1, uint32_t a2, struct s_140de9b90_2 *a3, struct s_144fa4cb0_1 *a4, uint8_t a5)
{
    uint64_t v1;
    float v2;

    v1 = sub_140de9b90(a1, a2, a3, a4, a5);
    v2 = (float)(int32_t)v1 / (float)(int32_t)sub_1430441e0(a1->f0xf8_64, a1->f0x100_16);
    return v2;
}
