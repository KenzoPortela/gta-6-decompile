#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be5f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/peds/peds_14398f840.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_145d9aa60.h"

void sub_144be5f00(struct s_144be5f00_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    struct s_144be5f00_32 *v1;
    struct s_140434eb0_1 *v2;
    uint32_t local_50;
    uint32_t local_4c;
    uint8_t local_48[37];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144be5f00_32 *)sub_1450bcca0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (a3 == 0) {
        local_4c = a2;
        *(uint64_u *)local_48 = 0x3e8000003e800000;
        *(uint64_u *)&local_48[8] = 0;
        *(uint64_u *)&local_48[16] = 0x3f8000003f800000;
        *(uint32_u *)&local_48[24] = 0x3f800000;
        *(uint8_t *)&local_48[28] = 0;
        *(uint32_u *)&local_48[32] = 0;
        *(uint8_t *)&local_48[36] = 0;
        local_50 = v1->f0xf4_32;
        sub_14398f840(v1, &local_50, &local_4c, local_48, 1, 0);
    } else {
        v2 = (struct s_140434eb0_1 *)sub_140385050(a3, a2, __noarg, a4);
        if (v2 != NULL) {
            *(uint64_u *)local_48 = 0x3e8000003e800000;
            *(uint64_u *)&local_48[8] = 0;
            *(uint64_u *)&local_48[16] = 0x3f8000003f800000;
            *(uint32_u *)&local_48[24] = 0x3f800000;
            *(uint8_t *)&local_48[28] = 0;
            *(uint32_u *)&local_48[32] = 0;
            *(uint8_t *)&local_48[36] = 0;
            sub_145d9aa60(v1, v2, local_48, 0, 1);
        }
    }
    return;
}
