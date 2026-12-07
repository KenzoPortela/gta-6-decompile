#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143305f00.h"

int32_t sub_143305f00(void *a1, uint32_t a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    *(uint32_u *)a1 = 0;
    v1 = 0;
    for (;;) {
        v2 = a3 + (v1 << 3);
        if (*(uint32_u *)v2 == a2) break;
        v1 = v1 + 1;
        if (a4 == v1) {
            return a4;
        }
    }
    v3 = *(uint32_u *)(v2 + 4);
    *(uint32_u *)a1 = v3;
    return v3;
}
