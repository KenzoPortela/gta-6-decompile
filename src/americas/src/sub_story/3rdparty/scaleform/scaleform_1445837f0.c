#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445837f0.h"

void sub_1445837f0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    if (a3 != 0) {
        v1 = 0;
        do {
            v2 = a2 + v1;
            *(uint8_t *)a1 = *(uint8_t *)(v2 + 2);
            *(uint8_t *)(a1 + 1) = *(uint8_t *)(v2 + 1);
            v1 = v1 + 3;
            *(uint8_t *)(a1 + 2) = *(uint8_t *)v2;
            *(uint8_t *)(a1 + 3) = 255;
            a1 = a1 + 4;
        } while (v1 < a3);
    }
    return;
}
