#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141122610.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"

int8_t class_1463b7150::vf1(struct s_14025e1e0_0 *a2)
{
    float v1, v2, v3;

    v1 = this->f0x8_f32;
    v2 = this->f0xc_f32;
    if (__builtin_expect(!!(v2 == v1), 0)) {
        return 0;
    }
    v3 = f32_fma((float)(int32_t)a2->f0x18_32, 0.00027777778f, f32_fma((float)(int32_t)a2->f0x14_32, 0.01666667f, (float)(int32_t)a2->f0x10_32));
    if (!(v2 > v1)) {
        if (__builtin_expect(!!(v2 >= v3), 0)) {
            return 1;
        }
    } else if (!(v2 >= v3)) {
        return 0;
    }
    return v3 >= v1;
}
