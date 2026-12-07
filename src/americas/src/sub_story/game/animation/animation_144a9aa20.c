#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144a9aa20.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/scene/scene_144a11630.h"

void sub_144a9aa20(struct s_144a9aa20_0 *a1, struct s_144a9aa20_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint8_t a12, uint8_t a13, uint8_t a14)
{
    uint64_t v1, v2, v4, v5;
    struct s_144a9aa20_32 *v3;
    void *v6, *v7;
    uint8_t local_78[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9aa20_32 *)sub_140d35050(local_78);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_78 = v4;
    *(uint64_u *)&local_78[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = (void *)sub_140d35050(local_78);
    if (v6 != NULL && v3 != v6) {
        v7 = (void *)sub_144a11ba0(v3->f0x9c_32, v3->f0xfa_8, 0);
        if (v7 != NULL) {
            sub_1449fead0(local_78, v6, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14);
            sub_144a11b70(v7, local_78);
        }
    }
    return;
}
