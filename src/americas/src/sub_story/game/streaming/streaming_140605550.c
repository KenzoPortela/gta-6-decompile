#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140605550.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/system/system_1409e93d0.h"
#include "americas/src/sub_story/game/scene/scene_142131640.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/audio/audio_1453356a0.h"

void sub_140605550(struct s_140605550_0 *a1, struct s_140605550_1 *a2)
{
    struct s_140605550_32 *v1;
    struct s_1409e94f0_0 *v2;

    v1 = (struct s_140605550_32 *)a2->f0x8_64;
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 0, 0);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 1, 1);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 3, 2);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 5, 3);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 2, 4);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 4, 5);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 6, 6);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 7, 7);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 9, 8);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 11, 9);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 13, 10);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 8, 11);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 10, 12);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 12, 13);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 14, 14);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 15, 15);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 16, 16);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 17, 17);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 18, 18);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 19, 19);
    sub_1453356a0(a1, v1->f0x0_64, v1->f0x10_64, 20, 22);
    sub_140605960(a1, v1->f0x0_64, 0, 0);
    sub_140605960(a1, v1->f0x0_64, 1, 1);
    sub_140605960(a1, v1->f0x0_64, 2, 2);
    sub_140605960(a1, v1->f0x0_64, 3, 3);
    sub_140605960(a1, v1->f0x0_64, 4, 4);
    sub_140605960(a1, v1->f0x0_64, 5, 5);
    sub_140605960(a1, v1->f0x0_64, 6, 6);
    sub_140605960(a1, v1->f0x0_64, 7, 7);
    sub_140605960(a1, v1->f0x0_64, 8, 8);
    sub_140605960(a1, v1->f0x0_64, 9, 9);
    sub_140605960(a1, v1->f0x0_64, 10, 10);
    sub_140605960(a1, v1->f0x0_64, 11, 11);
    sub_140605960(a1, v1->f0x0_64, 12, 12);
    sub_140605960(a1, v1->f0x0_64, 13, 13);
    sub_140605960(a1, v1->f0x0_64, 14, 14);
    sub_140605960(a1, v1->f0x0_64, 15, 15);
    if (a2->f0x10_8 == 1) {
        v2 = (struct s_1409e94f0_0 *)sub_1407f2880(720);
        if (v2 != NULL) {
            sub_1409e94f0(v2);
        }
        sub_142131640(a1->f0x30_64);
        a1->f0x30_64 = (uint64_t)v2;
    }
    return;
}

int32_t sub_140605960(void *a1, struct s_1450128a0_0 *a2, int32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = sub_1450128a0(a2, a4);
    *(uint8_t *)(a1 + a3 + 140) = v1;
    return v1;
}
