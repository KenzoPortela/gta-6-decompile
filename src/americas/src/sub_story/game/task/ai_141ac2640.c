#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141ac2640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffaab0.h"

void sub_141ac2640(struct s_141ac2640_0 *a1)
{
    int32_t v1;
    int16_t v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (uint8_t)(a1->f0xfa_8 - 5) < 2 ? (uint32_t)1500 : 2000;
    a1->f0x88_16 = v1;
    v2 = a1->f0x92_16;
    if (v2 < 0) {
        return;
    }
    v3 = ((void * (*)(FD_ANYARGS))sub_140846520)(a1->f0x20_64, a1->f0x9c_32,   &v4);
    sub_141ffaab0(*(uint64_u *)v3, (uint32_t)v2, insert128(v4, as_u32((float)v1), 0, 32)); return;
}
