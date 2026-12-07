#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ceabd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/scene/scene_142c14400.h"
#include "americas/src/sub_story/game/audio/audio_142dca370.h"

uint64_t sub_141ceabd0(uint64_t a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_141ceabd0_32 *v3;
    uint8_t local_2c[9];
    uint8_t local_20[32];

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0x1ffff;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v2 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    }
    *(uint32_u *)local_2c = v2;
    *(uint32_u *)&local_2c[4] = a2;
    *(uint8_t *)&local_2c[8] = a3;
    *(ptr_u *)local_20 = local_2c;
    *(ptr_u *)&local_20[8] = (void *)sub_142dca370;
    *(ptr_u *)&local_20[16] = (void *)sub_142c14400;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return sub_1402e5b80(4, local_20);
}
