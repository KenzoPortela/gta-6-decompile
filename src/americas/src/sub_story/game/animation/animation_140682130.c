#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140682130.h"

int8_t sub_140682130(void *a1, uint64_t a2)
{
    uint64_t rax;
    void *v1;
    uint8_t v2, v4;
    uint32_t v3;

    v1 = a1 + 672;
    v2 = *(uint8_t *)v1;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((v2 & 1) == 0 || (uint8_t)a2 != 0), 0)) {
        v4 = ((v2 & 0xfc) | ((uint8_t)sub_140682180((uint32_t)((a2 & 0xffffffffffffff00) | *(uint8_t *)(a1 + 664))) << 1)) + 1;
        *(uint8_t *)v1 = v4;
        v3 = ((uint64_t)v3 & 0xffffffffffffff00) | v4;
    }
    return ((uint8_t)v3 & 2) >> 1;
}

int8_t sub_140682180(uint8_t a1)
{
    return ((a1 & 2) >> 1) & a1;
}
