#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9b470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140c300b0.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9b400.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a7a0.h"

uint64_t class_146534830::vf5(struct s_143b9b470_1 *a2, struct s_140001140_32 *a3)
{
    struct s_143b9b470_32 *v1;
    float v2, v3;
    uint32_t local_40;
    uint8_t local_3c[4];

    v1 = (struct s_143b9b470_32 *)a2->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x30_8 == 3) {
            sub_145a2a810(((struct s_1400016d0_33 *)(v1)), this->f0x28_32, local_3c, &local_40, ((uint64_t)(((char *)((void *)a2)) + 40)));
            v2 = this->f0x30_f32;
            v3 = as_f32(local_40);
            v1 = (struct s_143b9b470_32 *)sub_140c300b0(this->f0x28_32, a3);
            *(float_u *)v1 = f32_fma(v2, v3, *(float_u *)v1);
        }
    }
    return (uint64_t)v1;
}
