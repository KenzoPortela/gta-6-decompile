#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fc07e0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

uint64_t sub_141fc07e0(struct s_141fc07e0_0 *a1)
{
    uint8_t v1;
    void *v2;
    float v3, v5, v8, v9, v11;
    uint64_t v4, v6, v7, v10;
    uint32_t v12;
    struct s_144dd3550_0 *v13;
    uint32_t local_1c;

    v1 = a1->f0x34_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)a1 + 56;
    v3 = 0.0f;
    v4 = 0;
    do {
        v5 = v3 + *(float_u *)((void *)a1 + (v4 << 3) + 60);
        v4 = v4 + 1;
        v3 = v5;
    } while (v1 != v4);
    if (!(v5 > 0.0f)) {
        return 0;
    }
    v6 = *(uint64_u *)&g_14ab7ef38;
    v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v7;
    v8 = v5 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v7 & 0x7fffff);
    v9 = 0.0f;
    v10 = v1;
    for (;;) {
        v11 = v9 + *(float_u *)(v2 + 4);
        v9 = v11;
        if (v11 >= v8) break;
        if (v10 == 1) {
            return 0;
        }
        v2 = v2 + 8;
        v10 = v10 - 1;
    }
    v12 = *(uint32_u *)v2;
    v13 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v12, &local_1c);
    return sub_144dd3550(v13, local_1c, 18);
}
