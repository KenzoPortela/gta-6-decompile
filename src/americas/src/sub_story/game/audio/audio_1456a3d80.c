#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1456a3d80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

void sub_1456a3d80(int32_t a1, void *a2, void *a3, void *a4)
{
    struct s_1456a3d80_32 *v1, *v6;
    uint32_t v2, v7;
    struct s_1456a3d80_33 *v3, *v8;
    float v4, v5, v9, v10;

    if (a1 >= 1) {
        v1 = *(ptr_u *)a2;
        if (v1 != NULL) {
            v2 = v1->f0x2c_32;
            if (v2 != 0) {
                v3 = (struct s_1456a3d80_33 *)v1->f0x30_64;
                v4 = v3->f0x4_f32;
                v5 = *(float_u *)((void *)v3 + (uint64_t)(v2 - 1) * 20 + 4);
                *(float_u *)a3 = f32_min_x86(v4, v5);
                *(float_u *)a4 = f32_max_x86(v4, v5);
            }
        }
    }
    if (__builtin_expect(!!(*(float_u *)a3 > *(float_u *)a4), 0)) {
        v6 = *(ptr_u *)a2;
        if (v6 != NULL) {
            v7 = v6->f0x2c_32;
            if (v7 != 0) {
                v8 = (struct s_1456a3d80_33 *)v6->f0x30_64;
                v9 = v8->f0x4_f32;
                v10 = *(float_u *)((void *)v8 + (uint64_t)(v7 - 1) * 20 + 4);
                *(float_u *)a3 = f32_min_x86(v9, v10);
                *(float_u *)a4 = f32_max_x86(v9, v10);
            }
        }
    }
    return;
}
