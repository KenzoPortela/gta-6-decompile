#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145095130.h"

void sub_145095130(int32_t a1, int32_t a2, uint8_t a3, void *a4, uint64_t a5)
{
    void *v1;
    int32_t v2;

    v1 = (void *)a5;
    v2 = a1 > -1 ? a1 : a2;
    *(uint32_u *)a4 = v2;
    *(uint32_u *)v1 = a3 == 0 ? v2 : 255 - v2;
    return;
}
