#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424aeab0.h"

void *sub_1424aeab0(void *a1)
{
    sub_1424aead0(a1);
    return a1;
}

void sub_1424aead0(void *a1)
{
    void *v1;

    *(uint8_t *)a1 = 0;
    v1 = a1 + 1;
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf8;
    return;
}
