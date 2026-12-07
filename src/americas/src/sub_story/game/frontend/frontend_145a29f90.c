#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29f90.h"

void sub_145a29f90(void *a1, void *a2)
{
    uint64_t v1, v3;
    int8_t v2;

    if (a2 == NULL) {
        *(uint16_u *)a1 = 0;
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = *(uint8_t *)(a2 + v1);
        if (v2 == 0) {
            v3 = (uint32_t)v1;
            break;
        }
        *(uint16_u *)(a1 + (v1 << 1)) = v2;
        if (v1 == 126) {
            v3 = 127;
            break;
        }
        v1 = v1 + 1;
    }
    a1 = a1 + (v3 << 1);
    *(uint16_u *)a1 = 0;
    return;
}
