#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583730.h"

void sub_144583730(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2, *v3;

    if (a3 != 0) {
        v1 = 0;
        do {
            v2 = a2 + v1;
            v3 = a1 + v1;
            *(uint8_t *)v3 = *(uint8_t *)(v2 + 2);
            *(uint8_t *)(v3 + 1) = *(uint8_t *)(v2 + 1);
            *(uint8_t *)(v3 + 2) = *(uint8_t *)v2;
            *(uint8_t *)(v3 + 3) = *(uint8_t *)(v2 + 3);
            v1 = v1 + 4;
        } while (v1 < a3);
    }
    return;
}
