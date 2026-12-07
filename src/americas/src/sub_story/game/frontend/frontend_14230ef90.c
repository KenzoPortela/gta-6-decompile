#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14230ef90.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_14230c2d0.h"

int8_t sub_14230ef90(uint32_t a1, void *a2, uint32_t a3, struct s_14230ef90_3 *a4)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v7;
    uint32_t v8, v9;
    uint8_t v10;
    uint8_t local_e8[16];

    if (__builtin_expect(!!(a1 <= a3), 0)) {
        return 0;
    }
    v1 = *(ptr_u *)(a2 + (uint64_t)a3 * 48 + 24);
    if (v1 == NULL) {
        return 0;
    }
    VCALL(v1, 3)(v1, local_e8);
    v2 = *(uint64_u *)&local_e8[8];
    v3 = a4->f0x8_64;
    if (__builtin_expect(!!(((v3 == 0) | (v2 != v3)) != 0), 0)) {
        return v2 == v3;
    }
    v4 = *(ptr_u *)local_e8;
    v5 = (void *)a4->f0x0_64;
    v6 = 1;
    for (;;) {
        v7 = v6 << 2;
        v8 = *(uint32_u *)(v4 + v7 - 4);
        v9 = *(uint32_u *)(v5 + v7 - 4);
        v10 = v8 == v9;
        if (v8 != v9) {
            return v10;
        }
        if (v6 < v2) {
            v6 = v6 + 1;
        } else {
            break;
        }
    }
    return v10;
}
