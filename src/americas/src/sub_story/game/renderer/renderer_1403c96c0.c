#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c96c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/script/script_14154bae0.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

uint64_t sub_1403c96c0(struct s_1403c96c0_0 *a1, uint8_t a2)
{
    struct s_1403c96c0_32 *v1;
    uint64_t v2;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_1403c96c0_32 *)sub_145310cd0(a1->f0x8_64);
    if ((a1->f0x2b_8 & 0x40) != 0) {
        return (uint64_t)v1;
    }
    v2 = sub_144f662d0(v1);
    if ((uint8_t)v2 != 0) {
        v1 = (struct s_1403c96c0_32 *)v2;
    } else {
        v1->f0xb4_32 = v1->f0xb4_32 & 0xffc03fff;
        sub_140d0edd0(a1, 30);
        if (a2 == 0) {
            return sub_14154bae0(a1);
        }
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_143af3150;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        local_40 = (uint64_t)a1;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        v1 = (struct s_1403c96c0_32 *)sub_1402e5b80(4, local_38);
    }
    return (uint64_t)v1;
}
