#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144589760.h"

void sub_144589760(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    if (a3 != 0) {
        v1 = 0;
        do {
            v2 = a1 + v1;
            *(uint8_t *)v2 = *(uint8_t *)a2;
            *(uint8_t *)(v2 + 1) = *(uint8_t *)(a2 + 1);
            *(uint8_t *)(v2 + 2) = *(uint8_t *)(a2 + 2);
            v1 = v1 + 3;
            a2 = a2 + 4;
        } while (v1 < a3);
    }
    return;
}
