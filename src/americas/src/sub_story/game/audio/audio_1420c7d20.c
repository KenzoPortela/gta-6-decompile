#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c7d20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"

int8_t sub_1420c7d20(struct s_1420c7d20_0 *a1, uint64_t a2)
{
    uint8_t v1;
    struct class_1463ce850 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 1;
    } else {
        v2 = *(ptr_u *)&g_14a9b1b48;
        v3 = v2->vt->vf43(v2, a2, a1->f0x738_64);
        v1 = (uint8_t)v3 ^ 1;
    }
    return v1;
}
