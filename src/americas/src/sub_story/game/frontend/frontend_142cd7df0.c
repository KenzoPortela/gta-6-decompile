#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142cd7df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_142cd7df0(void *a1)
{
    sub_142cd7e00(*(uint32_u *)a1); return;
}

void sub_142cd7e00(uint32_t a1)
{
    struct s_142cd7e00_32 *v1;
    uint32_t v2, v3;
    void *v4;
    struct s_142cd7e00_33 *v5;
    struct s_142cd7e00_34 *v6;
    int32_t v7, v9, v12;
    uint64_t v8, v10, v13, v14;
    struct s_142cd7e00_35 *v11;
    uint8_t local_128[296];

    if (a1 == 0x1ffff) {
        return;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) != 0) {
        return;
    }
    if ((v3 & 0x7fe0000) != (a1 & 0xfffe0000)) {
        return;
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_142cd7e00_33 *)sub_144da10f0(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142cd7e00_34 *)sub_1400febc0(v5->f0x650_64, v5->f0x660_64, 358, 0);
    if (v6 == NULL) {
        return;
    }
    v6->f0x268_8 = v6->f0x268_8 | 1;
    v7 = v6->f0x68_32;
    if (v7 < 1) {
        return;
    }
    v8 = (int64_t)v7 + 1;
    v9 = 0;
    do {
        v10 = *(uint64_u *)((void *)v6 + (v8 << 3) + 16);
        if (v10 != 0) {
            *(uint64_u *)(local_128 + ((int64_t)v9 << 3) + 32) = v10;
            v9 = v9 + 1;
        }
        v8 = v8 - 1;
    } while (v8 > 1);
    if (v9 == 0) {
        return;
    }
    for (;;) {
        v11 = *(ptr_u *)(local_128 + ((int64_t)v9 << 3) + 24);
        if ((v11->f0xd0_32 & 0x7ff) == 137) break;
        v12 = v11->f0x68_32;
        v9 = v9 - 1;
        if (v12 < 1) goto continue_b19;
        v13 = (int64_t)v12 + 1;
        do {
            v14 = *(uint64_u *)((void *)v11 + (v13 << 3) + 16);
            if (v14 != 0) {
                *(uint64_u *)(local_128 + ((int64_t)v9 << 3) + 32) = v14;
                v9 = v9 + 1;
            }
            v13 = v13 - 1;
        } while (v13 > 1);
    continue_b19:
        if (v9 == 0) {
            return;
        }
    }
    v11->f0x135_8 = v11->f0x135_8 | 8;
    return;
}
