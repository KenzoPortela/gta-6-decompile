#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c68290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1408bd070.h"
#include "americas/src/sub_story/game/camera/camera_140b37f20.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/network/network_1419b7280.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_146705380::vf40(struct s_140b37f20_1 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1408bd070_0 *v2;
    struct s_144c68290_32 *v3;

    if (a3 != 6) {
        return;
    }
    v1 = *(uint32_u *)(this->f0x8_64 + 56);
    if (v1 != 0) {
        v2 = (struct s_1408bd070_0 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v2 != NULL) {
            if (a2->f0x474_f32 * a2->f0x470_f32 >= 0.0f) {
                v3 = (struct s_144c68290_32 *)this->f0x8_64;
                sub_141564c90(v2, v1, v3->f0x3c_32, v3->f0x40_32, 0, 0, 0);
            }
        }
    }
    return;
}
