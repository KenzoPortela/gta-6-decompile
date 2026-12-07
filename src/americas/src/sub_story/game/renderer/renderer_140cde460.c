#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde460.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

int8_t sub_140cde460(struct s_140cde470_0 *a1, struct s_140cde470_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140cde470(a1, a2) ^ 1;
    return v1;
}

int8_t sub_140cde470(struct s_140cde470_0 *a1, struct s_140cde470_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140cde4b0(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 == 0 || a1->f0x10_8 != a2->f0x10_8 || a1->f0x11_8 != a2->f0x11_8), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x12_8 == a2->f0x12_8;
    }
    return v2;
}

int8_t sub_140cde4b0(struct s_140cde4b0_0 *a1, struct s_140cde4b0_1 *a2)
{
    uint64_t v1, v2;

    v1 = VCALL(a1, 1)(a1);
    v2 = VCALL(a2, 1)(a2);
    return ((a2->f0x8_32 ^ a1->f0x8_32) | ((uint32_t)v2 ^ (uint32_t)v1)) == 0;
}
