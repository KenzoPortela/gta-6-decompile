#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140623b80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"

int8_t sub_140623b80(struct s_140623b80_0 *a1)
{
    float v1;

    if (3.4028235e38f >= as_f32(a1->f0x0_32 & 0x7fffffff) && 3.4028235e38f >= as_f32(a1->f0x4_32 & 0x7fffffff) && 3.4028235e38f >= as_f32(a1->f0x8_32 & 0x7fffffff) && 3.4028235e38f >= as_f32(a1->f0xc_32 & 0x7fffffff) && 3.4028235e38f >= as_f32(a1->f0x10_32 & 0x7fffffff) && 3.4028235e38f >= as_f32(a1->f0x14_32 & 0x7fffffff) && 3.4028235e38f >= as_f32(a1->f0x18_32 & 0x7fffffff)) {
        v1 = a1->f0x1c_f32;
        if (v1 >= -3.4028235e38f) {
            return 3.4028235e38f >= v1;
        }
    }
    return 0;
}
