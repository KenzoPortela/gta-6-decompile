#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404de630.h"
#include "americas/src/sub_story/game/streaming/streaming_140465a70.h"

int8_t sub_1404de630(void *a1, uint16_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v6, v7;
    struct s_1404de630_32 *v5;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(a2 == 0), 0)) {
        return *(uint64_u *)a3 != 0;
    }
    if (__builtin_expect(!!(v2 == 0x36cd9e35), 0)) {
        v3 = (uint32_t)a2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(a1 + v4);
            if (v5->f0x4_32 == a4) {
                *(ptr_u *)a3 = v5;
                return *(uint64_u *)a3 != 0;
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    } else {
        v6 = (uint32_t)a2 << 3;
        v7 = 0;
        do {
            v5 = *(ptr_u *)(a1 + v7);
            if (v5->f0x4_32 == a4 && v5->f0xc_32 == v1 && v5->f0x8_32 == v2) {
                *(ptr_u *)a3 = v5;
                return *(uint64_u *)a3 != 0;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    return *(uint64_u *)a3 != 0;
}
