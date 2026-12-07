#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c34a60.h"
#include "americas/src/sub_story/game/script/script_143c2b640.h"
#include "americas/src/sub_story/game/text/text_143c345d0.h"

void sub_143c34a60(uint64_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v10, v11;
    uint128_t v7;
    uint8_t local_48[8];
    uint8_t local_40[8];

    v1 = sub_143c2b660(a1, a2);
    if (v1 != 0) {
        v2 = a13;
        v3 = a12;
        v4 = a7;
        v5 = a6;
        v6 = a15;
        v7 = a5;
        v8 = a11;
        v9 = a10;
        v10 = a9;
        v11 = a8;
        *(uint32_u *)local_40 = a14;
        *(uint32_u *)local_48 = v3;
        *(uint32_u *)&local_48[4] = v2;
        *(uint32_u *)&local_40[4] = v6;
        sub_143c34710(v1, a3, a4, v7, v5, v4, v11, v10, v9, v8, 0, local_48, local_40);
    }
    return;
}
