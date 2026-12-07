#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417e1f70.h"

int8_t sub_1417e1f70(void *a1, void *a2)
{
    bool v1;

    v1 = *(uint32_u *)a1 == 1;
    if (__builtin_expect(!!(v1), 0)) {
        memcpy(a2, a1 + 16, 224);
    }
    return v1;
}
