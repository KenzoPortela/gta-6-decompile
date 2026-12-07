#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_144211ec0.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140652e10.h"

void *class_1465bc330::vf3(void *a2)
{
    uint128_t v1;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 64)));
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 384)));
    v1 = v_fadd32x4(local_48, local_58);
    sub_14037fea0(((struct class_1465bbed0 *)(((char *)((void *)this)) + 224)));
    *(uint128_t *)a2 = v_fmul32x4(v1, local_68);
    return a2;
}
