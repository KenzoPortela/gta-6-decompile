#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422b46b0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1c010.h"

void sub_1422b46b0(void)
{
    uint32_t v1;
    void *v2, *v4, *v5, *v7, *v8, *v9;
    uint64_t v3, v6, v10, v11;

    v1 = *(uint32_u *)&g_1474f75b0;
    *(uint8_t *)&g_1474f75c0 = 0;
    if (v1 == 0) {
        *(uint32_u *)&g_1474f75b4 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_1474f75b8;
    v3 = (uint64_t)v1 * 3472 + (uint64_t)v2;
    v4 = v2 + 143;
    v5 = v2 + 120;
    do {
        v6 = 0;
        v7 = v5;
        v8 = v4;
        do {
            v9 = v2 + v6;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b8;
            *(uint8_t *)v9 = 128;
            v10 = *(uint64_u *)(v7 + 104);
            if (v10 != 0) {
                ((fn_t)v10)((uint64_t)v8 & 0xfffffffffffffff0);
            }
            v11 = *(uint64_u *)v7;
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v8 - 104) & 0xfffffffffffffff0);
            }
        continue_b8:
            v6 = v6 + 1;
            v7 = v7 + 216;
            v8 = v8 + 216;
        } while (v6 != 16);
        v2 = v2 + 3472;
        v4 = v4 + 3472;
        v5 = v5 + 3472;
    } while ((uint64_t)v2 != v3);
    *(uint32_u *)&g_1474f75b4 = 0;
    return;
}
