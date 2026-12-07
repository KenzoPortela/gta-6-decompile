#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455cfca0.h"

void *sub_1455cfca0(uint64_t a1)
{
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(v1 == NULL || *(uint8_t *)(v1 + 48) != 2), 0)) {
        v1 = NULL;
    }
    return v1;
}
