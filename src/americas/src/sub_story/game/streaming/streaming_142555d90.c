#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142555d90.h"

void sub_142555d90(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            VCALL(v3, 13)(v3, a3);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}
