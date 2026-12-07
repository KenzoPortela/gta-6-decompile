#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d520.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d4d0.h"

int8_t sub_141f7d520(struct s_141f7d520_0 *a1, void *a2)
{
    struct s_141f7d520_32 *v1;
    float v2;
    uint8_t v3;

    *(uint32_u *)a2 = 0x3e800000;
    v1 = (struct s_141f7d520_32 *)sub_140c39df0(a1->f0x4_32, a1->f0x8_64, 0xeef1d416);
    if (v1 != NULL) {
        v2 = v1->f0x10_f32;
        v3 = 1;
        *(float_u *)a2 = v2;
        if (v2 >= 0.0f) {
            return v3;
        }
    }
    return 0;
}
