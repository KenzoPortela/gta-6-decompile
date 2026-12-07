#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d605b0.h"

uint64_t sub_140d605b0(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (*(uint8_t *)a1 != 1) {
        return VCALL(a2, 3)(a2, 0x7785f26);
    }
    v1 = VCALL(a2, 4)(a2, &local_c);
    return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0x7785f26);
}
