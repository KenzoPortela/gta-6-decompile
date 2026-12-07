#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ad0110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ad0110(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = (uint64_t)a2 << 4;
    v2 = 0;
    for (;;) {
        v3 = a1 + v2;
        if (*(uint16_u *)(v3 + 10) != 0) {
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
        }
        v2 = v2 + 16;
        if (v1 == v2) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}
