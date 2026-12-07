#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ae800.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/control/control_140787a30.h"
#include "americas/src/sub_story/game/script/script_141b687c0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb360.h"
#include "americas/src/sub_story/game/audio/audio_14586cf00.h"

int32_t sub_1438ae800(uint32_t a1)
{
    struct s_1438ae800_32 *v1;
    uint64_t v2;
    uint8_t local_48[8];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = *(ptr_u *)&g_14a02ceb0;
    v2 = v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32;
    sub_141b687c0(*(uint64_u *)(v2 + 72), *(uint32_u *)(v2 + 200), local_28, *(uint32_u *)(v2 + 16));
    sub_144ebb7c0(local_38, *(uint32_u *)&g_14ab5cdd0, *(uint32_u *)&g_14ab5cdd4, 0);
    sub_144ebb6e0(local_48);
    sub_14586cf00(local_48, local_28, local_38);
    return sub_140787a30(*(uint32_u *)local_48, *(uint32_u *)&local_48[4]);
}
