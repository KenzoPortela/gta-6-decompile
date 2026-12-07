#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e6da70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14038d440.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_140e6da70(struct s_140e6da70_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_144151a00_1 *v5;

    if (((uint8_t)~a1->f0x12e8_32 & 3) != 0 || a1->f0x12e4_32 == 0) {
        return;
    }
    v1 = a1->f0x1004_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)a1 + 48;
    v3 = 0;
    do {
        v4 = *(uint8_t *)((void *)a1 + v3 + 4080);
        if (v4 > 18) {
            return;
        }
        v5 = (struct s_144151a00_1 *)sub_144f3a220(*(uint32_u *)(v2 + ((uint32_t)((uint64_t)v4 * 3) << 6) + 16));
        if (v5 != NULL) {
            sub_144151a00(a1, v5, v4, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        }
        v3 = v3 + 1;
    } while ((uint64_t)v1 != v3);
    return;
}
