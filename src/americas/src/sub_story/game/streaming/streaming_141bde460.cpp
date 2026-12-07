#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bde460.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/network/network_1452d3d60.h"

int32_t class_1463f8580::vf5(struct s_141bde460_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v3;
    void *v2;

    if ((uint8_t)sub_1452d3d60(a2) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = ((char *)((void *)this)) + 48;
    v3 = sub_1452d3d60(((struct s_141bde460_1 *)(v2)));
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (a2->f0x8_32 != this->f0x38_32) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf1)(this)   == 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_143338ce0(((struct s_141bde460_1 *)(v2)), a2) != 0) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (this->f0xc45_8 != 0 || (this->f0xc44_8 & 1) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = (a2->f0xc14_8 | a2->f0xc15_8) ^ 1;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
