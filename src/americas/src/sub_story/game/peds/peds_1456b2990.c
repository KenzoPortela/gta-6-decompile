#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b2990.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1408f6ad0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a3c20.h"

void sub_1456b2990(struct s_1456b2990_0 *a1, void *a2)
{
    uint64_t v1, v4;
    void *v2;
    struct s_1456b2990_32 *v3;
    uint32_t v5;

    v1 = a1->f0x4_32;
    v2 = (void *)a1 + 8;
    v3 = a2 + 24;
    v4 = (uint64_t)a1 + v1 * 24 + 8;
    if ((uint64_t)v3 != v4) {
        do {
            sub_1452a3c20((void *)v3 - 24, v3->f0x0_64);
            *(uint16_u *)((void *)v3 - 8) = v3->f0x10_16;
            *(uint64_u *)((void *)v3 - 16) = v3->f0x8_64;
            v3 = (void *)v3 + 24;
        } while ((uint64_t)v3 != v4);
        v1 = a1->f0x4_32;
    }
    v5 = (uint32_t)v1 - 1;
    a1->f0x4_32 = v5;
    sub_1452a2430(v2 + (uint64_t)v5 * 24);
    return;
}
