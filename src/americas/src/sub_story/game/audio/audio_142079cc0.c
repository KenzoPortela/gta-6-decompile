#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142079cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140577f90.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/camera/camera_143b669f0.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

int32_t sub_142079cc0(struct s_142079cc0_0 *a1)
{
    uint64_t rsi;
    void *v1, *v8;
    uint32_t v2, v3, v5, v7, v9;
    uint64_t v4;
    struct s_142079cc0_32 *v6;
    struct s_144ee63d0_0 *v10;

    v1 = (void *)a1->f0x10_64;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return v2;
    }
    v3 = *(uint32_u *)(v1 + 72);
    if (v3 == 0) {
        return v2;
    }
    v4 = 0;
    for (;;) {
        v5 = *(uint32_u *)(v1 + (v4 << 2) + 40);
        if ((v5 & 0x3f8000) == 0x98000) break;
        v4 = v4 + 1;
        if (v3 == v4) {
            return v2;
        }
    }
    v6 = *(ptr_u *)&g_14ab7f728;
    v7 = v5 & 0x7fff;
    v8 = (void *)v6->f0x0_64;
    if (((v8 == NULL) | ((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & v6->f0x30_32) != 0)) != 0) {
        return v2;
    }
    v9 = *(uint32_u *)(v8 + v7 * v6->f0x8_32);
    if (v9 != -1) {
        v10 = (struct s_144ee63d0_0 *)sub_144ee58e0(v9);
        if (v10 != NULL) {
            if ((uint8_t)sub_144ee63d0(v10) == 0) {
                a1->f0xc0_32 = 25;
                v2 = 0;
            }
        }
    }
    return v2;
}
