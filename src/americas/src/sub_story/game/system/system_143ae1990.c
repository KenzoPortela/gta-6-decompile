#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ae1990.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"

int32_t sub_143ae1990(struct s_143ae1990_0 *a1, struct s_143ae1990_1 *a2)
{
    float v1, v2, v3, v4;
    uint32_t v5;

    v1 = a1->f0x4_f32;
    v2 = a2->f0x4_f32;
    v3 = v1 + a1->f0x0_f32;
    v4 = v2 + a2->f0x0_f32;
    if (v4 > v3) {
        v5 = 0xffffffff;
    } else if (v3 > v4) {
        v5 = 1;
    } else if (v2 > v1) {
        v5 = 0xffffffff;
    } else {
        v5 = v1 > v2;
    }
    return v5;
}
