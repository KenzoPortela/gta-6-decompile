#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14116f040.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14116f0a0.h"
#include "unsorted/144d9a260.h"

void sub_14116f040(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = (uint64_t)a2 << 5;
    v2 = 0;
    do {
        v3 = (void *)(a1 + v2);
        sub_14116f0a0(v3, 0);
        sub_1403c9020(v3);
        v2 = v2 + 32;
    } while (v1 != v2);
    if (a1 != 0) {
        sub_144d9c130(a1); return;
    }
    return;
}
