#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ef8f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

uint64_t sub_1432ef8f0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    struct s_1432ef8f0_33 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(*(uint64_u *)(a2 + v2) + 16);
            if (v3->f0xc_32 == a3) {
                return (uint64_t)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return 0;
}
