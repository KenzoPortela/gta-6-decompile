#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d60650.h"

uint64_t sub_140d60650(void *a1, void *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (__builtin_expect(!!(*(uint8_t *)a1 == 1), 0)) {
        v1 = VCALL(a2, 4)(a2, &local_c);
        return (v1 & 0xffffffffffffff00) | (uint8_t)(local_c == 0xc5b8fd08);
    }
    return VCALL(a2, 3)(a2, 0xc5b8fd08);
}
