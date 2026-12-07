#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143468210.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/camera/camera_14305f090.h"

int8_t sub_143468210(struct class_14640b970 *a1)
{
    float v1, v2;
    uint32_t local_28;

    if (a1->f0x4a0_32 == 4 && a1->f0x49e_16 != 0) {
        v1 = *(float_u *)(a1->f0x480_64 + 8);
        sub_14305f540(&local_28, a1->f0x10_64);
        v2 = v1 - as_f32(local_28);
        if (*(float_u *)&g_14a95112c > v2) {
            if (v2 > *(float_u *)&g_14a951130) {
                return 1;
            }
        }
    }
    return 0;
}
