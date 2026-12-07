#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"

int8_t sub_14008e7c0(struct s_14008e7c0_0 *a1)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1;
    } else if (*(uint8_t *)(a1->f0xb0_64 + 308) != 1) {
        v2 = 0;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if (*(uint8_t *)(*(uint64_u *)((void *)a1 + (v4 << 3) + 184) + 308) == 0) break;
            v4 = v5;
        }
        v2 = v5 >= v1;
    }
    return v2;
}
