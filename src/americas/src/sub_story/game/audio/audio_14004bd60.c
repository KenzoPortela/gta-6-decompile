#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14004bd60.h"

float sub_14004bd60(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2, v5, v7, v8;
    uint8_t v3;
    void *v4, *v6, *v9;

    if (__builtin_expect(!!(*(uint32_u *)&g_1475289ac <= a1), 0)) {
        v1 = 0x3f800000;
    } else {
        v2 = *(uint64_u *)&g_1475289b0 + (uint64_t)a1 * 24;
        v3 = *(uint8_t *)(v2 + 20);
        if ((v3 & 1) == 0) {
            return 0.0f;
        }
        if (__builtin_expect(!!((v3 & 6) != 2), 1)) {
            if ((v3 & 8) != 0) {
                return 1.0f;
            }
            v4 = *(ptr_u *)&g_1475289a0;
            v5 = (uint64_t)*(uint32_u *)(v2 + 4) << 6;
            v6 = *(ptr_u *)(v4 + ((uint64_t)*(uint32_u *)v2 << 5) + 8);
            v7 = ((uint64_t)*(uint32_u *)(v2 + 12) << 5) + *(uint64_u *)(v6 + v5 + 24);
            if ((v3 & 2) == 0) {
                v8 = ((fn_t)*(uint64_u *)*(uint64_u *)&g_146842f88)(*(uint64_u *)&g_147528a10, v6, v5, v4);
                if (*(uint32_u *)(v7 + 20) > (uint16_t)v8) {
                    return *(float_u *)(v7 + 8);
                }
            }
            v9 = (void *)(v7 + 4);
        } else {
            v9 = (void *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1475289a0 + ((uint64_t)*(uint32_u *)v2 << 5) + 8) + ((uint64_t)*(uint32_u *)(v2 + 4) << 6) + 8) + ((uint64_t)*(uint32_u *)(v2 + 12) << 4) + 4);
        }
        v1 = *(uint32_u *)v9;
    }
    return as_f32(v1);
}
