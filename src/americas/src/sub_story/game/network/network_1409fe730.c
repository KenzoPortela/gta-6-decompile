#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1409fe730.h"
#include "americas/src/sub_story/game/peds/peds_1408033d0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"

int8_t sub_1409fe730(struct s_1409fe740_0 *a1)
{
    return sub_1409fe740(a1);
}

int8_t sub_1409fe740(struct s_1409fe740_0 *a1)
{
    uint32_t v1;
    struct s_1409fe740_33 *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)(a1->f0x20_64 + 92);
    v2 = (struct s_1409fe740_33 *)sub_144fc6490(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v3 = sub_144fc64b0(v1);
        v2 = (struct s_1409fe740_33 *)((v3 & 0xffffffffffffff00) | 2);
        if ((uint8_t)v3 == 0) {
            return (uint64_t)v2;
        }
    }
    if ((uint8_t)(a1->f0xfa_8 - 12) > 2) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 3;
    }
    v4 = (struct s_1409fe740_33 *)sub_14501d0a0(a1->f0x9c_32);
    if (v4 != NULL) {
        v2 = (struct s_1409fe740_33 *)(((uint64_t)v4 & 0xffffffffffffff00) | 2);
        if (v4->f0x6d5_8 != 1) {
            return (uint64_t)v2;
        }
        v4 = v2;
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | 3;
}
