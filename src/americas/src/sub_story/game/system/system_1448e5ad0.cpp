#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1448e5ad0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/system/system_14212ab20.h"
#include "americas/src/sub_story/game/renderer/renderer_14438eef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14438f0a0.h"
#include "americas/src/sub_story/game/system/system_1448dd6e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5200.h"
#include "americas/src/sub_story/game/stats/stats_14505b080.h"

void sub_1448e5ad0(struct s_1448e5ad0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t r13;
    uint64_t v1, v2, v6, v7;
    uint8_t v3;
    struct s_1448e5ad0_32 *v4;
    void *v5;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_144ff5200(((struct s_140779260_0 *)(local_50)));
    v1 = a1->f0x6a8_64;
    v2 = v1 == 0 ? (uint64_t)local_50 : v1;
    v3 = *(uint8_t *)(v2 + 12);
    if (v3 == 1) {
        QueryPerformanceCounter(&local_58);
        r13 = local_58;
    }
    v4 = (struct s_1448e5ad0_32 *)((struct class_14650f7a0 *)((struct class_14650f7a0 *)sub_144df8430(((char *)((void *)a1)) + 376)))->class_146544090__vf5_off1();
    sub_14438f0a0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    v5 = (void *)(a1->f0x690_64 + 2240);
    if (a2 == 0) {
        sub_14001b040(((struct s_14001ae10_0 *)(v5)));
    } else {
        sub_14212ab20(((struct s_14001ae10_0 *)(v5)), a3, a4);
    }
    sub_14438eef0(v4->f0x10_32, ((void *)(v4->f0x18_64)));
    if (v3 != 0) {
        QueryPerformanceCounter(&local_58);
        v6 = local_58 - r13;
        v7 = atomic_add64(v2, v6);
    }
    return;
}
