#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b3b950.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/script/script_142ac47d0.h"
#include "americas/src/sub_story/game/script/script_142ac4910.h"
#include "americas/src/sub_story/game/audio/audio_142b36fe0.h"

void sub_142b3b950(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    if (a1 != 8) {
        return;
    }
    sub_142b38d10(&g_147bdb910);
    sub_142ac4910();
    sub_142ac47d0();
    v1 = *(uint32_u *)&g_147bd8800;
    if (v1 == 0) {
        *(uint64_u *)&g_147bd8800 = 16;
        return;
    }
    v2 = (uint64_t)v1 * 784;
    v3 = 0;
    do {
        v4 = v3 + (uint64_t)g_147bd8810;
        if (!sub_overflow_s8(0, *(uint8_t *)v4)) {
            *(uint8_t *)v4 = 128;
        }
        v5 = v3 + (uint64_t)g_147bd8811;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
        }
        v6 = v3 + (uint64_t)g_147bd8812;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = v3 + (uint64_t)g_147bd8813;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = v3 + (uint64_t)g_147bd8814;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = v3 + (uint64_t)g_147bd8815;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = v3 + (uint64_t)g_147bd8816;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = v3 + (uint64_t)g_147bd8817;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = v3 + (uint64_t)g_147bd8818;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = v3 + (uint64_t)g_147bd8819;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = v3 + (uint64_t)g_147bd881a;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = v3 + (uint64_t)g_147bd881b;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = v3 + (uint64_t)g_147bd881c;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = v3 + (uint64_t)g_147bd881d;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = v3 + (uint64_t)g_147bd881e;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = v3 + (uint64_t)g_147bd881f;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v3 = v3 + 784;
    } while (v2 != v3);
    *(uint64_u *)&g_147bd8800 = 16;
    return;
}
