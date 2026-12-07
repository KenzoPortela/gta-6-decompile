#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f363b0.h"
#include "americas/src/sub_story/game/network/network_1412dcb50.h"
#include "americas/src/sub_story/game/animation/animation_142147410.h"

int32_t class_146707560::sub_145f363b0()
{
    uint64_t rsi;
    uint16_t v1;
    uint32_t v2;

    v1 = this->f0xa0_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((v1 >> 14) & 1) {
        return v2;
    }
    if ((v1 >> 12) & 1) {
        if ((uint8_t)sub_142147410(this) == 0) {
            return v2;
        }
    }
    return 0;
}
