#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140951b40.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"

uint64_t sub_140951b40(struct s_140951b50_0 *a1)
{
    return sub_140951b50(a1);
}

uint64_t sub_140951b50(struct s_140951b50_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;
    int16_t v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)a1->f0x1d8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1 + (uint64_t)*(uint16_u *)a1->f0x1c8_64 * 10;
        if (__builtin_expect(!!(*(uint16_u *)(v3 + 6) != 0), 0)) {
            v2 = 0;
        } else {
            v4 = *(uint16_u *)v3;
            v2 = v4 != 0xffff ? ((uint32_t)v4 << 6) + a1->f0x1e8_64 : 0;
        }
    }
    return v2;
}
