#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407e9380.h"
#include "americas/src/sub_story/game/renderer/renderer_140428180.h"

float class_146300bf0::vf11(void *a2, void *a3, int32_t a4, uint32_t a5)
{
    float v1, v2, v3;

    v1 = this->f0x94_f32;
    v2 = (float)(int32_t)a5;
    *(uint32_u *)a2 = f32_to_i32_trunc(v1 * (float)a4);
    v3 = v1 * v2;
    *(uint32_u *)a3 = f32_to_i32_trunc(v3);
    return v3;
}
