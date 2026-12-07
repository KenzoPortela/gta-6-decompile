#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140b9cbb0.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_14016c040.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

float sub_140b9cbb0(uint32_t a1, float a2)
{
    struct s_140b9cbb0_32 *v1;
    float v2;
    struct s_140b9cbb0_33 *v3;

    v1 = (struct s_140b9cbb0_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        v2 = 1.0f;
    } else {
        v3 = (struct s_140b9cbb0_33 *)sub_140048260(v1->f0x22c_32);
        if (v3 == NULL) {
            v2 = 1.0f;
        } else {
            v2 = as_f32(v3->f0x28_32);
        }
    }
    return f32_fma(a2, v2, -v2);
}
