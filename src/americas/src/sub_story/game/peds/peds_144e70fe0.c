#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e70fe0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_144e70fe0(uint32_t a1)
{
    uint64_t rsi;
    uint64_t v1, v5;
    uint32_t v2;
    struct s_144e70fe0_32 *v3;
    int32_t v4;

    v1 = sub_144e71070(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144e71090(a1) == 0) {
        return 0;
    }
    v3 = (struct s_144e70fe0_32 *)sub_144da10f0(a1);
    if (v3 == NULL || (v3->f0x3c4_8 & 0x20) == 0) {
        return 0;
    }
    v4 = v3->f0x3b8_32;
    if (v4 < 1) {
        return 0;
    }
    v5 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v3 + (v5 << 2) + 850) << 16 == 0x650000) break;
        v5 = v5 + 1;
        if ((uint64_t)v4 == v5) {
            return 0;
        }
    }
    if (sub_144f3ea40(v3->f0x650_64, 101) != 0) {
        return v2;
    }
    return 0;
}
