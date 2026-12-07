#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14404a2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"

int32_t sub_14404a2a0(uint32_t a1, struct s_143354290_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t rsi;
    uint8_t v1, v2, v3;
    uint32_t v4;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if ((((uint8_t)a1 >> 3) & (v3 ^ 1)) != 0 || (((uint8_t)a1 >> 4) & v3) != 0 || (v2 & ((uint8_t)a1 >> 5)) != 0) {
        return 0;
    }
    if ((v1 & ((uint8_t)a1 >> 6)) != 0) {
        return 0;
    }
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (a4 == a3 || ((uint8_t)a1 & 1) != 0) {
        return v4;
    }
    if (((uint8_t)a1 & 2) != 0) {
        if ((uint8_t)sub_143354290(a2, a3, a4) != 0) {
            return v4;
        }
    }
    return 0;
}
