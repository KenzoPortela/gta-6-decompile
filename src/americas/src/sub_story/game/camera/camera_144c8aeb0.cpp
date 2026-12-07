#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c8aeb0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_14161bef0.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"

uint64_t class_1466ffbe0::vf40(uint64_t a2, uint32_t a3)
{
    struct s_144c8aeb0_32 *v1;
    struct s_144c8aeb0_33 *v2;
    uint32_t v3, v4;
    uint64_t local_10;
    uint8_t local_8[8];

    v1 = (struct s_144c8aeb0_32 *)this->f0x98_64;
    if (v1 != NULL && a3 == 3 && v1->f0x10_16 == 3) {
        v2 = (struct s_144c8aeb0_33 *)this->f0x8_64;
        v3 = v2->f0x3c_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v1 = (struct s_144c8aeb0_32 *)(uint64_t)v3;
        } else {
            v4 = v2->f0x38_32;
            if (v4 == 0) {
                v1 = (struct s_144c8aeb0_32 *)(uint64_t)v3;
            } else {
                local_10 = (uint64_t)&g_14670dcd0;
                *(uint32_u *)local_8 = v4;
                *(uint32_u *)&local_8[4] = v3;
                v1 = (struct s_144c8aeb0_32 *)sub_1432137a0(((struct s_140196350_32 *)(local_8)), ((struct s_140741eb0_33 *)(&local_10)));
            }
        }
    }
    return (uint64_t)v1;
}
