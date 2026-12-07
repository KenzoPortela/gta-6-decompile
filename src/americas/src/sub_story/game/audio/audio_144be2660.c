#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144be2660.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/weapons/weapons_140d1ab40.h"

void sub_144be2660(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint16_t v2;
    struct s_144be2660_32 *v3;
    void *v4;
    uint32_t v5;
    uint8_t local_28[3];
    uint8_t local_24[4];
    uint8_t local_20[16];

    sub_140d1b0b0(&g_14ab77b90, local_28, a1);
    v1 = *(uint8_t *)&local_28[2];
    if (v1 == 0) {
        return;
    }
    v2 = *(uint16_u *)local_28;
    if (v2 == 0) {
        return;
    }
    *(uint16_u *)local_24 = v2;
    *(uint8_t *)&local_24[2] = v1;
    *(uint8_t *)&local_24[3] = 0;
    sub_140d1b010(&g_14ab77b90, local_20, local_24);
    v3 = *(ptr_u *)&local_20[8];
    if (v3 != NULL) {
        if (v3->f0x19_8 == 1) {
            VCALL(v3, 10)(v3, a2);
        }
        v4 = *(ptr_u *)local_20;
        v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    }
    return;
}
