#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142114b60.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"

uint64_t class_1463367b0__vf5(uint64_t a1, uint64_t a2, uint64_t a3, struct s_142114b60_3 *a4, uint64_t a5)
{
    uint64_t v1, v5;
    struct s_142114b60_34 *v2;
    void *v3;
    struct s_142114b60_32 *v4;
    float v6;
    uint8_t local_68[24];
    uint8_t local_48[32];

    sub_14053f600(a4->f0x20_64, local_48);
    v1 = sub_145105480(a4);
    v2 = (struct s_142114b60_34 *)sub_14006e940(*(uint64_u *)&local_48[16], *(uint64_u *)&local_48[24], local_68, *(uint64_u *)v1, 0);
    if (*(uint64_u *)&local_68[8] == 0 || *(uint64_u *)&local_68[16] == 0) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142114b60_34 *)sub_144e258f0(a4->f0x18_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_142114b60_34 *)sub_1452c8410(local_68);
    if ((uint8_t)(uint64_t)v2 == 0) {
        v3 = (void *)a5;
        v4 = (struct s_142114b60_32 *)sub_145105480(a4);
        v5 = v4->f0x8_64;
        if (v5 == 0) {
            v5 = *(uint64_u *)(v4->f0x0_64 + 16) + 8;
        }
        v6 = *(float_u *)v5;
        v2 = (struct s_142114b60_34 *)sub_145105480(a4);
        *(float_u *)v3 = f32_min_x86(f32_fma(v6, 0.99f, -v2->f0x10_f32), *(float_u *)v3);
    }
    return (uint64_t)v2;
}
