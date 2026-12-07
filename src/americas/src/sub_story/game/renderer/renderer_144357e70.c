#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144357e70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"

int8_t sub_144357e70(uint64_t a1)
{
    uint8_t v1;
    struct class_1463ce850 *v2;
    uint64_t v3;

    if (a1 == 0) {
        v1 = 1;
    } else {
        v2 = *(ptr_u *)&g_14a9b1b48;
        v3 = v2->vt->vf43(v2, a1, 0xffffffff00000000);
        v1 = (uint8_t)v3 ^ 1;
    }
    return v1;
}
