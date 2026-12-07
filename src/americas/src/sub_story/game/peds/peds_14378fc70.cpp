#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14378fc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_14378fbb0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t class_14650e2a0::vf5(struct s_140086830_43 *a2)
{
    struct s_14378fc70_32 *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7;
    uint32_t v8;

    v1 = (struct s_14378fc70_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    if (v1 == NULL) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | 2;
    } else {
        if (this->f0x10_8 != 1) {
            v3 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_14062de50)(v1,   &v4)));
        } else {
            v5 = ((float (*)(FD_ANYARGS))sub_1450dbea0)(v1->f0x9c_32,   &v3);
            v4 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 100.0f), 0, 32);
        }
        v6 = this->f0x14_32;
        v7 = this->f0x18_32;
        if (this->f0x11_8 != 1) {
            v8 = v_fcmp_olt32x4(v6, v4) & v_fcmp_olt32x4(v4, v7);
            v2 = ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v8 + 2);
        } else {
            v2 = (v3 & 0xffffffffffffff00) | (uint8_t)(1 - (uint8_t)(v_fcmp_ugt32x4(v6, v4) | v_fcmp_ugt32x4(v4, v7)));
        }
    }
    return v2;
}
