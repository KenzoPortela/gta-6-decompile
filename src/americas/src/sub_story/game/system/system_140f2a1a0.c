#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f2a1a0.h"

void sub_140f2a1a0(void *a1, void *a2)
{
    *(uint128_t *)a2 = 0;
    sub_140f2a1b0(a1, a2); return;
}

void sub_140f2a1b0(void *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    float v3, v4;

    v1 = a1 + 976;
    v2 = 0;
    v3 = 0.0f;
    do {
        v4 = *(float_u *)(v1 + v2 - 128);
        if (__builtin_expect(!!(v4 > v3), 0)) {
            *(uint128_t *)a2 = *(uint128_t *)(v1 + (v2 << 2));
            v3 = v4;
        }
        v2 = v2 + 4;
    } while (v2 != 128);
    return;
}
