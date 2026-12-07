#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141648a70.h"

void sub_141648a70(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141648a80(a2); return;
}

void *sub_141648a80(void *a1)
{
    *(uint64_u *)a1 = 0x43340000c3340000;
    *(uint64_u *)(a1 + 8) = 0x404000003f000000;
    return a1;
}
