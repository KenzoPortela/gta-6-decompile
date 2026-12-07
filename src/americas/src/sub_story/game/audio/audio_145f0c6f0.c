#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0c6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_145f0c6f0(struct s_145f0c6f0_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v7;
    struct s_1450cb0e0_0 *v4;
    struct s_1450cb0e0_0 *v6;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 40;
        v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        for (;;) {
            v4 = *(ptr_u *)v2;
            if (v4 != NULL) {
                sub_1450cb0e0(v4, v2);
            }
            *(uint64_u *)v2 = 0;
            v5 = v2 - 8;
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v5);
            }
            *(uint64_u *)v5 = 0;
            v2 = v2 + 96;
            v7 = v3 - 96;
            if (v3 == 96) break;
            v3 = v7;
        }
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0x4_32, 0));
    a1->f0x0_32 = 32;
    return;
}
