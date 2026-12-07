#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144e27570.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/task/ai_144e9e800.h"

int32_t sub_144e27570(struct s_144e27570_0 *a1, void *a2, void *a3)
{
    uint8_t v1;
    float v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x8c_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (__builtin_expect(!!(v1 != 2), 0)) {
            if (v1 != 1) {
                sub_144e275f0(a2, a3);
                return 1;
            }
            return 0;
        }
        *(uint32_u *)a2 = a1->f0x80_32;
        v2 = a1->f0x84_f32;
    } else {
        *(float_u *)a2 = a1->f0x88_f32 + a1->f0x80_f32;
        v2 = a1->f0x88_f32 + a1->f0x84_f32;
    }
    *(float_u *)a3 = v2;
    sub_144e275f0(a2, a3);
    return 1;
}

void sub_144e275f0(void *a1, void *a2)
{
    if (*(float_u *)a1 > *(float_u *)a2) {
        sub_144e9ec20(a1, a2); return;
    }
    return;
}
