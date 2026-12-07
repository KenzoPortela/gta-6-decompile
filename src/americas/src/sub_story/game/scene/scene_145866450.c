#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145866450.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/network/network_1406d1780.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ace2c0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/scene/scene_141598280.h"
#include "americas/src/sub_story/game/task/ai_14172ef40.h"
#include "americas/src/sub_story/game/audio/audio_141960e00.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/peds/peds_143d58f10.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"

void sub_145866450(struct s_145866450_0 *a1)
{
    sub_1458664b0(a1->f0x8_64, a1->f0x2c4_8, 0);
    sub_14172ef40(a1); return;
}

void sub_145866480(struct s_140e9aa80_0 *a1)
{
    struct s_141598fc0_0 *v1;

    v1 = (struct s_141598fc0_0 *)sub_140e942c0(a1);
    if (v1 == NULL || *(uint64_u *)&g_14a4b9c50 == 0) {
        return;
    }
    sub_141598fc0(v1); return;
}

void sub_1458664b0(uint64_t a1, uint8_t a2, uint8_t a3)
{
    struct s_140acef20_0 *v1;
    uint8_t local_29;
    uint8_t local_28[32];

    if ((a2 & 1) != 0) {
        if (a1 >= 16) {
            *(ptr_u *)local_28 = &local_29;
            local_29 = a3;
            *(ptr_u *)&local_28[8] = (void *)sub_143d5b970;
            *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_141960e00(a1, local_28, 0);
        }
    } else {
        v1 = (struct s_140acef20_0 *)sub_144f855e0(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            sub_140acef20(v1, 0, a3); return;
        }
    }
    return;
}
