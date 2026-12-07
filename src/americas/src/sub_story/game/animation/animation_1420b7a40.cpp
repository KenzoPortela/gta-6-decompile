#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b7a40.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140487340.h"

void *class_1465bbe10::vf3(void *a2)
{
    float v1;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 24)));
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 288)));
    v1 = as_f32(local_3c) + as_f32(local_40);
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 160)));
    *(float_u *)a2 = v1 * as_f32(local_44);
    return a2;
}
