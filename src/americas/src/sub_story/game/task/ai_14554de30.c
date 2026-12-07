#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14554de30.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_14053eac0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/task/ai_14535ce60.h"
#include "americas/src/sub_story/game/task/ai_145a67e10.h"

int8_t sub_14554de30(struct class_146528920 *a1)
{
    struct s_14554de30_32 *v1;
    uint32_t v2;
    struct s_14554de30_33 *v3;
    uint128_t v4;
    uint8_t local_48[32];

    v1 = (struct s_14554de30_32 *)sub_144ecd460(a1->f0x8_64);
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x30_8 == 2 && (uint8_t)(v1->f0xfa_8 - 9) <= 2) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14554de30_33 *)sub_14535ce60(v2);
        if (v3 == NULL || v3->f0x498_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_145a67e10)(v2,   &v4);
            *(uint64_u *)local_48 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_48[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_48[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_48[24] = 0xff7fffffff7fffff;
            sub_144f412b0(a1->f0x8_64 & 0xfffffffffffffff0, local_48);
            return !(as_f32((uint32_t)v4) > *(float_u *)&local_48[8]);
        }
    }
    return 0;
}
