#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144be3840.h"
#include "americas/src/sub_story/game/peds/peds_14042cc40.h"
#include "americas/src/sub_story/game/audio/audio_140a335d0.h"
#include "americas/src/sub_story/game/system/system_140b1b050.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"

int8_t sub_144be3840(uint32_t a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;
    uint8_t local_40[3];
    uint8_t local_3c[4];

    v1 = sub_140a335d0(a1);
    if (v1 != (uint64_t)&g_14ab7b190) {
        v2 = (void *)(v1 + 704);
        sub_140b1b050(v2, local_40, a2);
        v3 = *(uint8_t *)&local_40[2];
        *(uint16_u *)local_3c = *(uint16_u *)local_40;
        *(uint8_t *)&local_3c[2] = v3;
        *(uint8_t *)&local_3c[3] = 0;
        sub_1441cc420(v2, local_3c, a3);
    }
    return v1 != (uint64_t)&g_14ab7b190;
}
