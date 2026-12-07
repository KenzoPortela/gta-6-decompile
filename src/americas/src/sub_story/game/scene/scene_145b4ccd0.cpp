#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4ccd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcdde0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432d8b30.h"

int8_t class_1463e2850::vf4()
{
    sub_145b4cce0(this);
    return 1;
}

void sub_145b4cce0(struct class_1463e2850 *a1)
{
    struct class_1463e2800 *v1;
    uint32_t v2;

    v1 = (struct class_1463e2800 *)a1->f0x10_64;
    v2 = ((uint32_t)f32_to_i64_trunc(255.0f * v1->f0x14_f32) << 24) | (((uint32_t)f32_to_i64_trunc(255.0f * v1->f0x10_f32) & 0xff) << 16) | (uint16_t)((uint32_t)f32_to_i64_trunc(255.0f * v1->f0x1c_f32) << 8) | ((uint32_t)f32_to_i64_trunc(255.0f * v1->f0x18_f32) & 0xff);
    a1->f0x28_32 = v2;
    a1->f0x2c_32 = (uint32_t)v1->f0xa5_8 << 8;
    a1->f0x34_32 = 0;
    a1->f0x30_32 = v2;
    return;
}
