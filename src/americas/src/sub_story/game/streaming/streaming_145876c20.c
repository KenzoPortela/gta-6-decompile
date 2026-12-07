#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145876c20.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145876c20(struct s_145876c20_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    struct s_145876c20_32 *v3;
    int32_t v4, v5;

    v1 = a1->f0xa8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 != 0;
    v3 = *(ptr_u *)(a1->f0xa0_64 + ((uint64_t)(v2 - (v1 <= v2 ? v1 : 0)) << 3));
    for (; v3 != NULL; v3 = v3->f0x10_64) {
        if (v3->f0x0_64 != a2) continue;
        v4 = v3->f0x8_32;
        v5 = v4 > 1 ? v4 : 1;
        v3->f0x8_32 = v5 - 1;
        if (v5 != 1) break;
        sub_145876c80((void *)a1 + 160, a2); return;
    }
    return;
}

void sub_145876c80(struct s_145876c80_0 *a1, uint64_t a2)
{
    uint32_t v1, v2;
    void *v3;
    struct s_145876c80_32 *v4, *v5;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 != 0;
    v3 = (void *)(a1->f0x0_64 + ((uint64_t)(v2 - (v1 <= v2 ? v1 : 0)) << 3));
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    if (__builtin_expect(!!(a2 != v4->f0x0_64), 0)) {
        for (;;) {
            v5 = (struct s_145876c80_32 *)v4->f0x10_64;
            if (__builtin_expect(!!(v5 == NULL), 0)) {
                return;
            }
            if (a2 != v5->f0x0_64) {
                v4 = v5;
            } else {
                break;
            }
        }
        v3 = (void *)v4 + 16;
        v4 = v5;
    }
    *(uint64_u *)v3 = v4->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
    a1->f0x10_32 = a1->f0x10_32 - 1;
    return;
}
