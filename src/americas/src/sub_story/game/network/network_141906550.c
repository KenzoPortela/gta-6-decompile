#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141906550.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_14087f1a0.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"

void sub_141906550(struct s_141906550_0 *a1, struct s_140b5d6c0_0 *a2)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    uint8_t v4;
    uint8_t local_20[16];

    a1->f0x29_8 = 0;
    v1 = a1->f0x4c_32;
    if ((int32_t)a1->f0x50_32 <= v1) {
        sub_1407d5f90(a1);
        v2 = a1->f0x4c_32;
    } else {
        v2 = (uint32_t)v1;
    }
    v3 = (void *)a1->f0x60_64;
    a1->f0x4c_32 = v2 + 1;
    v4 = *(uint8_t *)(v3 + (uint32_t)v2);
    if (v4 == 0) {
        sub_14087f1a0(a2); return;
    }
    *(ptr_u *)local_20 = (void *)&g_146638db0;
    *(ptr_u *)&local_20[8] = a1;
    sub_140b5d6c0(a2, local_20, v4);
    return;
}
