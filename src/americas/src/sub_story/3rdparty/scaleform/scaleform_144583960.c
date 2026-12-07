#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583960.h"

void sub_144583960(void *a1, void *a2, uint64_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = 0;
    while (a3 != v1) {
        v2 = *(uint32_u *)(a4 + ((uint64_t)*(uint8_t *)(a2 + v1) << 2) + 8);
        v3 = a1 + (v1 << 2);
        *(uint8_t *)v3 = (uint8_t)(v2 >> 16);
        *(uint8_t *)(v3 + 1) = (uint8_t)(v2 >> 8);
        *(uint8_t *)(v3 + 2) = v2;
        *(uint8_t *)(v3 + 3) = (uint8_t)(v2 >> 24);
        v1 = v1 + 1;
    }
    return;
}
