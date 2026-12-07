#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ba7a80.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_141ba7a80(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
    v2 = 0;
    do {
        v3 = a1 + v2;
        if (__builtin_expect(!!(*(uint16_u *)(v3 + 18) != 0), 0)) {
            sub_145507240(*(uint64_u *)(v3 + 8));
        }
        v2 = v2 + 24;
    } while (v1 != v2);
    sub_145507240(a1); return;
}
