#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457745b0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/peds/peds_1407c6310.h"

void *class_1465bbf40::vf3(void *a2)
{
    float v1;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 24)));
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 280)));
    v1 = as_f32(local_3c) + as_f32(local_40);
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 152)));
    *(float_u *)a2 = v1 * as_f32(local_44);
    return a2;
}
