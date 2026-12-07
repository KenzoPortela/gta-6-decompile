#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145759f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454f86a0.h"

uint64_t class_1466857a0::vf76(uint8_t a2)
{
    struct s_145759f20_32 *v1;
    struct s_145759f20_33 *v2;
    struct s_145759f20_34 *v3;
    uint64_t v4;
    uint8_t local_30[8];

    v1 = (struct s_145759f20_32 *)sub_140383930(this->f0x110_32);
    if (v1 != NULL) {
        v2 = (struct s_145759f20_33 *)sub_144fe39f0(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_145759f20_34 *)sub_1408a3b20(((struct class_146628a10 *)(v2->f0x80_64)), 1);
            if (v3 != NULL) {
                v4 = v3->f0xa70_64;
                sub_1454f86a0(((struct s_140005030_32 *)(local_30)), *(uint32_u *)(this->f0x48_64 + 96), 0);
                return (((uint32_t)(v4 >> 32) ^ *(uint32_u *)&local_30[4]) | (*(uint32_u *)local_30 ^ (uint32_t)v4)) == 0 ? (uint64_t)v3 : (a2 == 0 ? (uint64_t)v3 : 0);
            }
        }
    }
    return 0;
}
