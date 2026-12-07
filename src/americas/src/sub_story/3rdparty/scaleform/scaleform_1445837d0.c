#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445837d0.h"

void sub_1445837d0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;

    if (a3 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 4;
            *(uint8_t *)a1 = *(uint8_t *)(a2 + v1 + 3);
            v1 = v2;
            a1 = a1 + 1;
        } while (v1 < a3);
    }
    return;
}
