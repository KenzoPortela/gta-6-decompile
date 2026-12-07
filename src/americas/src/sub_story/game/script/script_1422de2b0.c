#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1422de2b0.h"

void sub_1422de2b0(void *a1)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 225;
    v2 = atomic_cas8((uint64_t)v1, 1, 2);
    if (v2 == 1) {
        *(uint8_t *)(a1 + 226) = 1;
    }
    return;
}
