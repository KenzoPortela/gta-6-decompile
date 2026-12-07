#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459a0670.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/stats/stats_1407e32a0.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/system/system_145824370.h"
#include "americas/src/sub_story/game/peds/peds_1459e1330.h"

uint64_t class_1461dd360::vf3(uint32_t a2)
{
    void *v1;

    sub_140e12db0(((struct s_1407ab840_0 *)(&g_147599d58)), 0x24238e1b, 1.5f);
    v1 = ((char *)((void *)this)) + 120;
    sub_1459a0700(((struct class_1461dccc0 *)(v1)));
    sub_1459a06c0(((struct class_1461d7020 *)(v1)), a2);
    return ((struct class_1461dd1f0 *)((struct class_1461dd1f0 *)this))->vf3(a2);
}

void sub_1459a06c0(struct s_1459a06c0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    a1->f0x18_32 = a2;
    if (a2 <= 6) {
        if (__builtin_expect(!!(((uint32_t)83 >> (a2 & 0x1f)) & 1), 1)) {
            v1 = a2;
            sub_14132ad80(((struct s_14132ad80_0 *)(g_147591548 + v1 * 24)), *(uint32_u *)(g_1461df8c0 + (v1 << 2))); return;
        }
    }
    return;
}

int32_t sub_1459a0700(struct class_1461dccc0 *a1)
{
    ((struct class_1465fb480 *)((struct class_1465fb480 *)((uint64_t)a1 + 32)))->vf2();
    ((struct class_1461dccc0 *)(a1))->vf2();
    return sub_14513ccb0(((struct s_1409d8bb0_32 *)(((char *)((void *)a1)) + 264)), 0);
}
