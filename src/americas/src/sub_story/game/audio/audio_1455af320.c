#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455af320.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"

void sub_1455af320(struct s_1455af320_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;
    void *v6;

    v1 = a1->f0x64_32;
    v2 = a1->f0x68_32;
    for (;;) {
        if ((uint32_t)v2 == v1) break;
        v3 = atomic_cas32((uint64_t)&a1->f0x68_32, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 == v3) {
            if ((uint32_t)v5 == v1) break;
            v6 = (void *)a1 + ((uint64_t)(uint32_t)v5 << 3);
            *(uint32_u *)(v6 + 108) = a3;
            *(uint32_u *)(v6 + 112) = a2;
            break;
        }
        v2 = v5;
    }
    return;
}
