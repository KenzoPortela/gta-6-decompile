#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bb50.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"

void sub_140b5bb50(void)
{
    sub_140b5bb60(); return;
}

void sub_140b5bb60(void)
{
    struct s_140b5bb60_32 *v1;
    uint64_t v2, v15, v18;
    uint32_t v3, v4, v5, v17;
    int64_t v6, v8;
    float v7, v9, v10, v11, v13, v14, v19, v20;
    struct s_140b5bb60_33 *v12;
    struct s_140b5bb60_34 *v16;

    v1 = *(ptr_u *)&g_149811ab8;
    v2 = v1->f0x18_64;
    v3 = v1->f0x20_64;
    v4 = *(uint32_u *)&g_149833b84;
    v5 = *(uint32_u *)&g_14980fab4;
    if (v5 == 0) {
        return;
    }
    v6 = 8192 - v4;
    v7 = (float)v6;
    v8 = (uint32_t)v2 - v3;
    v9 = (float)v8;
    if ((int64_t)v2 < 0) {
        v10 = (float)(int64_t)(((uint32_t)v2 & 1) | (v2 >> 1));
        v11 = v10 + v10;
    } else {
        v11 = (float)(int64_t)v2;
    }
    v12 = *(ptr_u *)&g_149811ab8;
    v13 = v9 / v11;
    v14 = v7 * 0.00012207031f;
    v15 = 0;
    do {
        if (!(v13 > 0.8f) && !(v14 > 0.8f)) {
            return;
        }
        v16 = *(ptr_u *)(g_14980fab8 + (v15 << 3));
        v17 = v16->f0x8c_32;
        if (((uint8_t)v17 & 0xa) != 0 || (v16->f0x88_32 != 0 && (v16->f0x19d_8 & 0x10) != 0)) goto continue_b9;
        v16->f0x8c_32 = v17 | 1;
        v18 = v12->f0x18_64;
        if ((int64_t)v18 < 0) {
            v19 = (float)(int64_t)(((uint32_t)v18 & 1) | (v18 >> 1));
            v20 = v19 + v19;
        } else {
            v20 = (float)(int64_t)v18;
        }
        v8 = (uint32_t)v8 - 1;
        v6 = (uint32_t)v6 - v16->f0x2b8_32;
        v13 = (float)v8 / v20;
        v14 = (float)v6 * 0.00012207031f;
    continue_b9:
        v15 = v15 + 1;
    } while (v5 != v15);
    return;
}
