#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f8ee60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_142001310.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_1431a7000.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

void class_1463b5c60::vf18(struct s_1403b6c00_1 *a2, uint8_t a3, uint32_t a4)
{
    struct s_144d9e2f0_0 *v1;
    uint32_t local_34;

    if (a2->f0x0_32 != 0x39958261) {
        return;
    }
    v1 = (struct s_144d9e2f0_0 *)a2->f0x8_64;
    if ((uint8_t)sub_142001310(v1) != 0) {
        sub_1431a7000(v1, &local_34);
        if (local_34 == 0x84a28c5b && (this->f0x2942_8 & 1) == 0) {
            return;
        }
    }
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf18(a2, a3, a4); return;
}
