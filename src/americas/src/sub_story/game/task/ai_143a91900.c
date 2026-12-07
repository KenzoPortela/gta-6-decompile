#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143a91900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_14530f2d0.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"

int8_t sub_143a91900(struct s_143a91900_0 *a1, uint16_t a2)
{
    uint8_t v1;
    int32_t v2;

    if (a2 > 2047) {
        v1 = 1;
    } else {
        v2 = a1->f0x5bf0_32;
        if (v2 != 8) {
            a1->f0x5bf0_32 = v2 + 1;
            *(uint16_u *)((void *)a1 + ((int64_t)v2 << 1) + 0x5be0) = a2;
            a1->f0x5bd8_32 = a1->f0x5bd8_32 + 1;
            return 1;
        }
        v1 = 0;
    }
    return v1;
}

void sub_143a91940(struct s_143a91900_0 *a1, struct s_143a91940_1 *a2)
{
    uint32_t v1, v2;
    uint16_t local_2a;

    v1 = 0;
    for (;;) {
        v2 = a2->f0x9c_32;
        if ((int32_t)v1 >= (int32_t)sub_145485740(v2)) break;
        sub_145310610(v2, &local_2a, v1);
        if ((uint8_t)sub_143a91900(a1, local_2a) != 0) {
            v1 = v1 + 1;
        } else {
            break;
        }
    }
    return;
}
