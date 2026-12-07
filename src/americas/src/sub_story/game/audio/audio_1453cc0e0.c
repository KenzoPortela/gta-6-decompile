#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453cc0e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"

void sub_1453cc0e0(struct s_1453cc0e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_1453cc0e0_32 *v2;
    void *v4;
    int32_t v5;

    v1 = *(uint32_u *)&g_14abbef44;
    if (a1->f0xe4_32 == v1) {
        return;
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0xe4_32, v1));
    if (a1->f0x88_16 == 0) {
        return;
    }
    v2 = (void *)a1 + 120;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
        if (v4 != NULL) {
            VCALL(v4, 15)(v4, a2);
        }
        v5 = v3 + 1;
        if (v5 < v2->f0x10_16) {
            v3 = v5;
        } else {
            v3 = 0;
            v2 = NULL;
        }
    } while (((v2 != NULL) | (v3 != 0)) != 0);
    return;
}
