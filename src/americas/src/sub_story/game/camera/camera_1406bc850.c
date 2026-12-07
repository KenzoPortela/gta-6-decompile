#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1406bc850.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/camera/camera_1406bc8a0.h"

void sub_1406bc850(void *a1)
{
    sub_1406bc8a0(sub_1406bc870(a1)); return;
}

void *sub_1406bc870(void *a1)
{
    struct s_1406bc870_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    struct s_1406bc870_33 *v5;

    v1 = *(ptr_u *)&g_1492def88;
    v2 = v1->f0x4_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0x8_64;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5->f0x10_64 == (uint64_t)a1) {
                return (void *)v5;
            }
            v4 = v4 + 1;
        } while ((uint64_t)v2 != v4);
    }
    return NULL;
}
