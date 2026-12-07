#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efd5c0.h"

void sub_145efd5c0(void *a1)
{
    void *v1, *v2;

    v1 = a1 + 16;
    *(uint8_t *)v1 = *(uint8_t *)v1 | 0x10;
    v2 = a1 + 664;
    *(uint8_t *)v2 = *(uint8_t *)v2 | 2;
    return;
}
