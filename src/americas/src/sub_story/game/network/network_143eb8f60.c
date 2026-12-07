#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eb8f60.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"

int8_t sub_143eb8f60(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t local_8[8];

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_1403f1440(a1, local_8, 1);
        v1 = (int32_t)v2 > 0;
    }
    return v1;
}
