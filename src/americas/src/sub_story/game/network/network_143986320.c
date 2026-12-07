#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143986320.h"

void sub_143986320(void *a1)
{
    void *v1;

    v1 = a1 + 18;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 0), 0)) {
        *(uint8_t *)v1 = 0;
        *(uint8_t *)(a1 + 50) = 0;
    }
    return;
}
