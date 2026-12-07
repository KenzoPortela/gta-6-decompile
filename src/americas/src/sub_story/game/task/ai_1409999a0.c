#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409999a0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1409999a0(struct s_1409999a0_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x160_64;
    v2 = a1->f0x15c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v1 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x160_64;
    }
    a1->f0x15c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x160_64 = 0;
    a1->f0x158_32 = 0;
    return;
}
