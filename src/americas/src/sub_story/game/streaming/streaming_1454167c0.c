#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1454167c0.h"
#include "americas/src/sub_story/game/physics/physics_1408fcdf0.h"

int32_t sub_1454167c0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a3;
    if ((uint8_t)a3 != 0) {
        if ((uint8_t)sub_1408fcff0(a2) != 0) {
            return (v1 & 0xffffffffffffff00) | 1;
        }
    }
    v2 = (int32_t)(a1 << 7) >> 25;
    if (v2 - 16 < 3) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    if (v2 == 15) {
        return v1;
    }
    if (v2 == 14) {
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
