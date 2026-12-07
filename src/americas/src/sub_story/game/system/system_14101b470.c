#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14101b470.h"
#include "americas/src/sub_story/game/audio/audio_140455620.h"
#include "americas/src/sub_story/game/system/system_14246e790.h"
#include "americas/src/sub_story/game/streaming/streaming_145ca9260.h"

void sub_14101b470(struct s_14101b470_0 *a1, uint32_t a2)
{
    struct s_14101b470_32 *v1;
    uint32_t v2, v4, v6, v7;
    void *v3, *v8, *v9, *v10;
    uint64_t v5;

    v1 = (struct s_14101b470_32 *)a1->f0x120_64;
    if (v1 == NULL || v1->f0x290_64 == 0) {
        return;
    }
    v2 = a1->f0x12c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x130_64;
    v4 = (uint32_t)sub_14246e790(v2, v3, a2);
    if (v4 != -1) {
        v5 = (uint64_t)v4 * 24;
        sub_145ca9aa0(a1, v3 + v5);
        v6 = a1->f0x12c_32 - 1;
        if (v6 == v4) {
            v7 = v4;
        } else {
            v8 = (void *)a1->f0x130_64;
            v9 = v8 + (uint64_t)v6 * 24;
            v10 = v8 + v5;
            *(uint64_u *)(v10 + 16) = *(uint64_u *)(v9 + 16);
            *(uint128_u *)v10 = *(uint128_u *)v9;
            v7 = a1->f0x12c_32 - 1;
        }
        a1->f0x12c_32 = v7;
    }
    return;
}
