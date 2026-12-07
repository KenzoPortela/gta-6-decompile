#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdf20.h"

void sub_1401cdf20(uint32_t a1, void *a2, uint64_t a3)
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
        if (v3 != NULL) {
            VCALL(v3, 7)(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
