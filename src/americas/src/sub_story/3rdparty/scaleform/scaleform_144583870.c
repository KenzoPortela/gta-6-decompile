#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144583870.h"

void sub_144583870(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    void *v2;

    if (a3 != 0) {
        v1 = 0;
        do {
            v2 = a2 + v1;
            v1 = v1 + 3;
            *(uint8_t *)a1 = (uint8_t)(((*(uint8_t *)(v2 + 2) + (*(uint8_t *)(v2 + 1) + (uint32_t)*(uint8_t *)v2)) * 0x5556) >> 16);
            a1 = a1 + 1;
        } while (v1 < a3);
    }
    return;
}
