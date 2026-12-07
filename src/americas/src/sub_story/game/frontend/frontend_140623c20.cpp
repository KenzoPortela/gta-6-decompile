#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140623c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_145159860.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_14663fbb0 *class_1466357b0::vf4(struct s_14012ea30_0 *a2)
{
    struct s_140623c20_32 *v1, *v2, *v9;
    uint64_t v3, v4;
    float v5, v6, v7, v8, v10, v11, v12;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (struct s_140623c20_32 *)this->f0x80_64;
    if (v1 != NULL) {
        *(v256_u *)&v1->f0x30_64 = *(v256_u *)a2;
        *(uint64_u *)(((char *)((void *)v1)) + 80) = 0;
        *(uint64_u *)(((char *)((void *)v1)) + 88) = 0x3f800000;
        v2 = (struct s_140623c20_32 *)this->f0x80_64;
        v3 = v2->f0x30_64;
        *(uint64_u *)local_38 = v3;
        *(uint32_u *)&local_38[8] = v2->f0x38_32;
        v4 = v2->f0x40_64;
        v5 = v2->f0x3c_f32;
        *(uint64_u *)&local_38[16] = v4;
        *(uint32_u *)&local_38[24] = v2->f0x48_32;
        v6 = (float)v2->f0x0_f64;
        v7 = -(float)v2->f0x8_f64;
        v8 = f32_fma(v7, as_f32((uint32_t)(v4 >> 32)), -(as_f32((uint32_t)v4) * v6)) + v2->f0x4c_f32;
        *(float_u *)&local_38[12] = v5 + f32_fma(v7, as_f32((uint32_t)(v3 >> 32)), -(as_f32((uint32_t)v3) * v6));
        *(float_u *)&local_38[28] = v8;
        sub_145159860(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this))))), ((struct s_14012ea30_0 *)(local_38)));
        sub_14538eaf0(((struct s_140185980_3 *)(local_58)));
        v9 = (struct s_140623c20_32 *)this->f0x80_64;
        v10 = *(float_u *)&local_58[16];
        v11 = (float)v9->f0x8_f64;
        v12 = (float)v9->f0x0_f64;
        *(float_u *)&local_58[12] = f32_fma(v11, *(float_u *)&local_58[4], f32_fma(v12, *(float_u *)local_58, *(float_u *)&local_58[12]));
        *(float_u *)&local_58[28] = f32_fma(v11, *(float_u *)&local_58[20], f32_fma(v12, v10, *(float_u *)&local_58[28]));
        return (struct s_145159920_0 *)sub_145159860(((struct s_14025e3c0_34 *)(*(uint64_u *)(v9->f0x20_64 + 32))), ((struct s_14012ea30_0 *)(local_58)));
    }
    return ((struct class_14663fbb0 *)(((struct class_146635500 *)((struct class_146635500 *)this))->vf4(a2)));
}

uint64_t class_146635500::vf4(struct s_14012ea30_0 *a2)
{
    void *v1;

    v1 = (void *)this->f0x60_64;
    if (v1 != NULL) {
        *(v256_u *)v1 = *(v256_u *)a2;
        *(uint64_u *)(((char *)(v1)) + 32) = 0;
        *(uint64_u *)(((char *)(v1)) + 40) = 0x3f800000;
        sub_14515ba70(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this))))), 1);
    } else {
        sub_145159860(((struct s_14025e3c0_34 *)(sub_145159650(((struct class_14663d2d0 *)(this))))), a2);
    }
    return this->vf13(__noarg, __noarg, __noarg);
}
