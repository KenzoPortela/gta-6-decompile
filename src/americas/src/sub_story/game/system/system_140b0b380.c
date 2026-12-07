#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0b380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/system/system_1404a5780.h"
#include "americas/src/sub_story/game/scene/scene_1404a57c0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/system/system_1452b2460.h"
#include "americas/src/sub_story/game/system/system_14536b330.h"

void sub_140b0b380(struct s_140b0b380_0 *a1)
{
    struct s_14026b040_0 *v1;
    struct s_140b0b380_34 *v2;
    uint32_t v3;
    struct s_1404a5790_0 *v4;

    v1 = (struct s_14026b040_0 *)sub_14536b330(*(uint64_u *)(*(uint64_u *)&g_14a9b1b48 + 40), a1->f0x21c_32);
    if (v1 != NULL) {
        sub_14435c3b0(v1, *(uint64_u *)(a1->f0x1e0_64 + 8));
    }
    sub_14435c3f0(*(uint64_u *)(a1->f0x1e0_64 + 8));
    sub_1452b2630(*(uint64_u *)(a1->f0x1e0_64 + 8));
    v2 = (struct s_140b0b380_34 *)a1->f0x1f0_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 0)(v2, 1);
        }
    }
    v4 = (struct s_1404a5790_0 *)a1->f0x1e8_64;
    if (v4 != NULL) {
        sub_1404a5780(v4);
        sub_1404c30c0(v4, 280);
    }
    a1->f0x1bc_32 = 0;
    sub_1404a57c0(a1->f0x1c0_64);
    a1->f0x1c0_64 = 0;
    a1->f0x1b8_32 = 0;
    sub_1404a57c0(0);
    a1->f0x1c0_64 = 0;
    a1->f0x0_64 = 18;
    return;
}
