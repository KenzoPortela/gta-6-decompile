#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0950.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

void sub_1455c0950(struct s_1455c0950_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0xc_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((uint64_t)v1 << 7) + ((uint64_t)v1 << 2);
        v3 = 0;
        for (;;) {
            v4 = (void *)a1 + v3;
            *(uint64_u *)(v4 + 44) = 8;
            *(uint64_u *)(v4 + 20) = 2;
            v3 = v3 + 132;
            if (v2 == v3) break;
        }
    }
    a1->f0xc_32 = 0;
    return;
}
