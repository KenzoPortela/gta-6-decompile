#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bd14b0.h"

void sub_140bd14b0(uint32_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a5;
    if (a1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a2 + v3);
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4)   == a3) {
            VCALL(v4, 1)(v4, a4, v1);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}
