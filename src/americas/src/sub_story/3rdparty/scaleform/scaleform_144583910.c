#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583910.h"

void sub_144583910(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;

    v1 = 0;
    while (a3 != v1) {
        v2 = a2 + v1;
        v3 = *(uint8_t *)v2;
        *(uint8_t *)a1 = v3;
        *(uint8_t *)(a1 + 1) = v3;
        v1 = v1 + 1;
        *(uint8_t *)(a1 + 2) = *(uint8_t *)v2;
        a1 = a1 + 3;
    }
    return;
}
