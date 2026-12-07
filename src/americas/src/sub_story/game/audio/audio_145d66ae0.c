#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d66ae0.h"
#include "americas/src/sub_story/game/text/text_141fe9fd0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

float sub_145d66ae0(uint32_t a1, uint16_t a2)
{
    uint16_t v1;
    struct s_145d66ae0_33 *v2;
    float v3;

    v1 = *(uint16_u *)(sub_144e59150(a1) + 348);
    v2 = (struct s_145d66ae0_33 *)sub_144ef6450(v1);
    v3 = v2->f0x6c_f32;
    return f32_fma((float)(int32_t)(uint32_t)a2 * 1.5259022e-5f, v2->f0x70_f32 - v3, v3);
}
