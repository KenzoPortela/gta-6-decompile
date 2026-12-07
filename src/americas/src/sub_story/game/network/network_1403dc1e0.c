#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1403dc1e0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"

void sub_1403dc1e0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1403dc1e0_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            sub_1403dc220(v3->f0x2c_32, v3->f0x30_64);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void sub_1403dc220(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(a2 + v2);
            VCALL(v3, 12)(v3);
            v2 = v2 + 8;
            if (v1 == v2) break;
        }
    }
    return;
}
