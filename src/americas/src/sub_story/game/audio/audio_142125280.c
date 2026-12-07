#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142125280.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/peds/peds_140234520.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_144da4020.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"

void sub_142125280(struct s_142125280_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4, v6;
    void *v2;
    uint32_t v5;
    struct s_142125280_32 *v7;
    uint8_t local_c8[160];

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    v2 = (void *)a1 + 1696;
    v3 = 0;
    for (;;) {
        v4 = sub_140234520(v2);
        if (v4 == 0) {
            v1 = (uint32_t)v3;
            break;
        }
        *(uint64_u *)(local_c8 + (v3 << 3) + 32) = v4;
        v3 = v3 + 1;
        if (v1 == v3) break;
    }
    if (__builtin_expect(!!((uint32_t)v1 == 0), 1)) {
        return;
    }
    v5 = atomic_add32((uint64_t)&a1->f0x690_32, (uint32_t)v1);
    if (__builtin_expect(!!((int32_t)a1->f0x770_32 > -1), 0)) {
        sub_144da40d0(a1, (uint32_t)v1);
    }
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(local_c8 + (v6 << 3) + 32);
        v7->f0x60_32 = 0;
        sub_1450f6bb0(v7);
        v6 = v6 + 1;
        if ((uint32_t)v1 == v6) break;
    }
    return;
}
