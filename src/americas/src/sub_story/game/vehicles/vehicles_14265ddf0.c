#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265ddf0.h"

void sub_14265ddf0(uint32_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4;
    uint64_t v3;
    void *v5;

    v1 = a5;
    if (a1 == 0) {
        v2 = 0xffffffff;
        *(uint32_u *)a3 = v2;
        return;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = a2 + (v3 << 3);
        if (*(uint16_u *)(v5 + 6) != a4 && *(uint16_u *)(v5 + 4) != a4) goto continue_b4;
        if (v4 == 0) {
            v2 = v3;
            *(uint32_u *)a3 = v2;
            return;
        }
        v4 = v4 - 1;
    continue_b4:
        v3 = v3 + 1;
    } while (a1 != v3);
    v2 = 0xffffffff;
    *(uint32_u *)a3 = v2;
    return;
}
