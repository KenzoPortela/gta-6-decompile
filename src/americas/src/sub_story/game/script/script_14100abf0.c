#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14100abf0.h"

void sub_14100abf0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            VCALL(v3, 1)(v3, a3, a4);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
