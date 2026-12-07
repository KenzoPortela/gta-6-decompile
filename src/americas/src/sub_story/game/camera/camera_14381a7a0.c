#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14381a7a0.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/peds/peds_1438082a0.h"

void sub_14381a7a0(struct s_14381a7a0_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;
    uint64_t v4;
    v256_t v5, v6;
    uint8_t local_48[71];

    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = *(uint32_u *)a2;
        v3 = (void *)a1->f0x28_64;
        v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 6);
        do {
            if (*(uint32_u *)v3 == v2) {
                v5 = *(v256_u *)a2;
                *(v256_u *)(v3 + 28) = *(v256_u *)(a2 + 28);
                *(v256_u *)v3 = v5;
                return;
            }
            v3 = v3 + 72;
            v4 = v4 - 72;
        } while (v4 != 0);
    }
    *(uint32_u *)&local_48[67] = 0;
    *(uint64_u *)&local_48[60] = 0;
    v6 = *(v256_u *)(a2 + 28);
    *(v256_u *)local_48 = *(v256_u *)a2;
    *(v256_u *)&local_48[28] = v6;
    sub_143808610(a1, local_48);
    return;
}
