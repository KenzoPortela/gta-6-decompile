#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_143d457e0.h"

uint64_t sub_143d457e0(struct s_143d457e0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t rax;
    uint8_t v1, v2, v5;
    bool v3;
    uint32_t v4;

    a1->f0x4a8_32 = a2;
    a1->f0x4ea_8 = (a1->f0x4ea_8 & 0xfd) | (a3 << 1);
    v1 = a1->f0x4e8_8;
    v2 = (v1 >> 1) & 2;
    v3 = (uint32_t)a2 == -1;
    v4 = v3 ? (uint32_t)v2 : (uint32_t)((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 4);
    v5 = (((v3 << 2) | 0xf9) & v1) | (uint8_t)v4;
    a1->f0x4e8_8 = v5;
    return VCALL(a1, 5)(a1, v5, v4, v2);
}
