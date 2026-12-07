#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c24ab0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_144118450.h"

void sub_143c24ab0(struct s_143c24ab0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_143c24ab0_32 *v3;
    uint8_t local_28[16];
    uint128_t local_18;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c24ab0_32 *)sub_140350170(local_28);
        if (v3 != NULL && (uint8_t)(v3->f0x30_8 - 2) <= 2) {
            local_18 = *(uint128_t *)a2;
            sub_144118760(v3, &local_18);
        }
    }
    return;
}
