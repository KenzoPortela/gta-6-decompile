#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144043a40.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d5c10.h"

float sub_144043a40(void *a1)
{
    uint32_t v1;
    struct s_144043a40_32 *v2;

    if (a1 == NULL) {
        v1 = 0x3f800000;
    } else {
        v2 = (struct s_144043a40_32 *)sub_1416d5f10(a1);
        if (v2 == NULL) {
            v1 = 0x3f800000;
        } else {
            v1 = as_u32((float)(int32_t)(int8_t)v2->f0xc_8 * 0.01f);
        }
    }
    return as_f32(v1);
}
