#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a4210.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

int32_t sub_1443a4210(float a1)
{
    int32_t v1, v2;

    v1 = f32_to_i32_trunc(f32_fma(a1, 128.0f, 128.5f));
    v2 = v1 < 255 ? v1 : 255;
    return ~(v2 >> 31) & v2;
}

void sub_1443a4240(void *a1, struct s_1443a4240_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = (uint8_t)sub_1443a4210(a2->f0x0_32);
    v2 = ((uint32_t)(uint8_t)sub_1443a4210(a2->f0x4_32) << 8) | v1;
    v3 = ((uint32_t)(uint8_t)sub_1443a4210(a2->f0x8_32) << 16) | v2;
    *(uint32_u *)a1 = ((uint32_t)(uint8_t)sub_1443a4210(a2->f0xc_32) << 24) | v3;
    return;
}
