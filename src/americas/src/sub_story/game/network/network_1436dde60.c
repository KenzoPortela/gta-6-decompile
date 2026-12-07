#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436dde60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_1436dde60(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = *(uint64_u *)&g_14ab56e38;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 << 3;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(a2 + v3);
        if (v4 != NULL) {
            VCALL(v4, 68)(v4, v1);
        }
        v3 = v3 + 8;
        if (v2 == v3) break;
    }
    return;
}
