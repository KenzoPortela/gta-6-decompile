#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f4a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"

float sub_141f7f4a0(struct s_141f7f4a0_0 *a1, struct s_141f7f4a0_1 *a2)
{
    float v1;
    uint32_t v2;

    if (a2 != NULL) {
        v1 = a2->f0x50_f32;
        if (v1 > 0.0f) {
            return v1;
        }
        if (v1 == -1.0f) {
            return v1;
        }
    }
    if (a1 == NULL || a1->f0x54_32 == 0) {
        v2 = *(uint32_u *)sub_140579090();
        return as_f32(v2);
    }
    return -1.0f;
}
