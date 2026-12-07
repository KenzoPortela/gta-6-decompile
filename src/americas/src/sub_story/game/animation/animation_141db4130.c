#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db4130.h"

int8_t sub_141db4130(void *a1, uint8_t a2)
{
    uint64_t rax;
    uint32_t v1;
    uint8_t v2, v3;

    v1 = (uint8_t)((~a2 << 4) | 0xf);
    v2 = rol8(*(uint8_t *)(a1 + 701), 1);
    v3 = v2 & 3;
    *(uint8_t *)(a1 + 700) = (uint8_t)(shl32(v1, v3 ^ 3) | lshr32(v1, (uint8_t)((((uint64_t)(uint32_t)((rax & 0xffffffffffffff00) | v2) & 0xffffffffffffff00) | v3) + 5))) ^ v2;
    return v2;
}
