#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141ada500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/animation/animation_141ada5f0.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

struct s_1406b0800_0 *sub_141ada500(struct class_1466582e0 *a1, struct s_141ada500_1 *a2)
{
    float v1;
    struct s_1406b0800_0 *v2;
    uint32_t v3;
    uint32_t local_30;
    uint32_t local_2c;

    if ((a1->f0x658_8 & 2) != 0) {
        sub_141ada5f0(&local_2c, *(uint32_u *)(a2->f0x20_64 + 612), 0);
        a1->f0x6d0_32 = local_2c;
    } else if ((a1->f0x814_8 & 4) != 0) {
        v1 = a2->f0x78_f32 - a1->f0x6c8_f32;
        if (v1 > a1->f0x6b4_f32) {
            if (v1 > 5.0f) {
                a1->f0x6d0_32 = 0xde533bc6;
            } else if (v1 > 2.0f) {
                sub_1431ad4c0(&local_30, *(uint32_u *)(a2->f0x20_64 + 612));
                a1->f0x6d0_32 = local_30;
            }
            a1->f0x6b4_f32 = v1;
        }
    }
    v2 = (struct s_1406b0800_0 *)sub_1450bcca0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = a1->f0x6d0_32;
        if (v3 != 0) {
            return sub_1406b0800(v2, v3, 45);
        }
    }
    return v2;
}
