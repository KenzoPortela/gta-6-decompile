#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bbc950.h"

void sub_140bbc950(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 0))(v3)   == a3) {
            VCALL(v3, 2)(v3, a4);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
