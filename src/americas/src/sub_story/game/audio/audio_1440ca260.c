#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440ca260.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1403945f0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void class_146510300__vf12(uint64_t a1, struct s_1440ca260_1 *a2, struct s_140c1bb10_0 *a3)
{
    void *v1;
    struct s_1440ca260_32 *v2;
    uint32_t v3, v8;
    struct s_1440ca260_33 *v4;
    uint16_t v5, v7;
    uint64_t v6;

    v1 = (void *)(a2->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1440ca260_32 *)sub_144fa4e80(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        v3 = v2->f0x308_32;
        if (v3 != 0) {
            sub_140c1bb10(a3, v3);
        }
    }
    v4 = (struct s_1440ca260_33 *)sub_144fa4cb0(*(uint64_u *)&g_14ab7f650, v1, 0);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x108_16;
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    v7 = v5;
    do {
        v8 = *(uint32_u *)(v4->f0x100_64 + (v6 << 2));
        if (v8 != 0) {
            sub_140c1bb10(a3, v8);
            v7 = v4->f0x108_16;
        }
        v6 = v6 + 1;
    } while (v6 < v7);
    return;
}
