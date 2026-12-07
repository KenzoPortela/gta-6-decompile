#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140573170.h"
#include "americas/src/sub_story/game/animation/animation_14044b180.h"

float class_14653f5f0__vf7(struct class_14653f5f0 *self)
{
    uint32_t v1;
    uint64_t v2, v3, v5;
    float v4;

    v1 = self->f0x24_32;
    if (v1 != 0) {
        v2 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
        v3 = 0;
        v4 = 0.0f;
        for (;;) {
            v5 = v3 + 96;
            v4 = f32_max_x86(*(float_u *)((void *)self + v3 + 112), v4);
            if (v2 == v5) {
                return v4;
            }
            v3 = v5;
        }
    }
    return 0.0f;
}
