#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c34cc0.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/text/text_143c345d0.h"

void sub_143c34cc0(uint32_t a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = a8;
    v5 = a9;
    v6 = a10;
    sub_140dc57f0(&local_8c, a1);
    v7 = local_8c;
    local_88 = 0;
    local_80 = 0x3f8000003f800000;
    sub_143c34710(0, a2, a3, a4, v1, v2, v3, v4, v5, v6, v7, &local_88, &local_80);
    return;
}
