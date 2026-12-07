#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fe670.h"

uint64_t sub_1417fe670(void *a1)
{
    uint64_t rax;

    if (a1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(a1, 5)(a1);
}
