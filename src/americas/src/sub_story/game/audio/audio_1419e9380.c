#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1419e9380.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_140f68e60.h"

void sub_1419e9380(void)
{
    struct s_1419e9380_32 *v1;

    v1 = *(ptr_u *)&g_14ab5d000;
    if (v1 == NULL) {
        return;
    }
    sub_1419e93a0(v1->f0x2940_32, v1->f0x2948_64); return;
}

void sub_1419e93a0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v8;
    uint64_t v4, v5, v6, v7;
    bool v9;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        *(uint32_u *)(*(uint64_u *)(a2 + v7 + 8) + 16) = 0;
        if (v2 == v1) {
            v8 = v1;
            goto continue_b16;
        }
        v8 = v2 + 1;
        for (;;) {
            v9 = v8 == v1;
            if (v8 >= v1) {
                if (v9) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v8 >> 4) * 272 + (v8 & 0xf)))) goto continue_b16;
            v8 = v8 + 1;
        }
        v8 = v1;
    continue_b16:
        v7 = (uint64_t)(v8 >> 4) * 272 + (uint8_t)(v8 << 4) + 16;
        v2 = v8;
    } while (v7 != v6);
    return;
}
