#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14379bb60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/frontend/frontend_14379baa0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t class_14650b430::vf5(struct s_140086830_43 *a2)
{
    uint64_t rbx;
    struct s_14379bb60_32 *v1;
    uint32_t v2;
    struct s_14379bb60_33 *v3;
    uint64_t v4;

    v1 = (struct s_14379bb60_32 *)sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 != NULL) {
        v3 = (struct s_14379bb60_33 *)sub_144eda700(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_144dc06c0(v3->f0x2c_32);
            v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(2 - ((float)(int64_t)(uint64_t)(uint32_t)v4 > this->f0x10_f32 * 1000.0f));
        }
    }
    return v2;
}
