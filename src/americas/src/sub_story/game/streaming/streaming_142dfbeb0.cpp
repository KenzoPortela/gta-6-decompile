#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfbeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_142ddd0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dfbdc0.h"

uint64_t class_14637d9c0::vf27(uint64_t a2, struct s_140001830_35 *a3)
{
    uint8_t local_18[24];

    *(uint64_u *)&local_18[16] = a3->f0x10_64;
    *(uint128_t *)local_18 = *(uint128_u *)a3;
    return sub_142ddd0d0(((struct class_14637d140 *)(this)), a2, ((struct s_140001830_35 *)(local_18)));
}
