#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a6efe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"

int32_t sub_141a6efe0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_141a6efe0_32 *v4;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a2 + v2);
        if (v4 != NULL) {
            v3 = v3 + ((uint32_t)v4->f0x18_8 & 1);
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return v3;
}
