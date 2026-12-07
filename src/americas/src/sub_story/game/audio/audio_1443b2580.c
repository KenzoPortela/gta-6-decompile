#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b2580.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/audio/audio_1411ca840.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfe0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_1443b2580(struct s_1443b2580_0 *a1, uint32_t a2)
{
    double v1;
    bool v2;
    struct s_1443b2580_32 *v3, *v5;
    void *v4;
    uint8_t local_28[8];

    v1 = a1->f0x848_f64;
    v2 = f64_unordered(v1, -1.0);
    if (f64_lessgreater(v1, -1.0) || v2) {
        return;
    }
    if (a2 > 0xfffffffd) {
        return;
    }
    sub_140004b40(&g_149ab3cf8);
    v3 = (struct s_1443b2580_32 *)a1->f0xc0_64;
    if (v3 == NULL || v3->f0x4_32 != a2) {
        v4 = (void *)a1->f0xc8_64;
        sub_144e65ca0(local_28, 0xffffffff);
        *(uint32_u *)local_28 = a2;
        *(uint32_u *)&local_28[4] = 0xffffffff;
        v5 = (struct s_1443b2580_32 *)sub_1411ca840(v4, *(uint64_u *)local_28, 0, 0, 0);
        a1->f0xc0_64 = (uint64_t)v5;
        if (v5 != NULL) {
            a1->f0x860_8 = 0;
        }
    }
    sub_144d9dab0(&g_149ab3cf8); return;
}
