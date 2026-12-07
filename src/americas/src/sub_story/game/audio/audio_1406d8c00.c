#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406d8c00.h"

int32_t sub_1406d8c00(struct s_1406d8c00_0 *a1)
{
    float v1, v2;
    uint32_t v3;

    v1 = a1->f0x40_f32;
    if (v1 != -99999.0f) {
        v2 = a1->f0x44_f32;
        if (v2 != -99999.0f) {
            v3 = -99999.0f != a1->f0x48_f32;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    return v3;
}
