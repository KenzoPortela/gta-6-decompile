#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445838e0.h"

void sub_1445838e0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = 0;
    while (a3 != v1) {
        v2 = a1 + (v1 << 2);
        *(uint16_u *)v2 = 0xffff;
        *(uint8_t *)(v2 + 2) = 255;
        *(uint8_t *)(v2 + 3) = *(uint8_t *)(a2 + v1);
        v1 = v1 + 1;
    }
    return;
}
