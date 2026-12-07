#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145edaef0.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"

int8_t sub_145edaef0(struct s_1411505e0_0 *a1)
{
    uint64_t rdx;
    uint16_t v1, v3, v6;
    uint32_t v2;
    void *v4, *v5;

    if (*(uint16_u *)&g_14a95e6ca != 0xffff) {
        sub_1411505e0(a1);
        return 1;
    }
    v1 = atomic_xchg16((uint64_t)&g_14a95e6c8, 0xffff);
    v2 = (rdx & 0xffffffffffff0000) | v1;
    v3 = 0xffff;
    if (v1 == 0xffff) {
        return 0;
    }
    v4 = *(ptr_u *)&g_14a95e6d0;
    for (;;) {
        v5 = v4 + ((uint64_t)(uint16_t)v2 << 1);
        v6 = *(uint16_u *)v5;
        *(uint16_u *)v5 = v3;
        if (v6 != 0xffff) {
            v3 = v2;
            v2 = v6;
        } else {
            break;
        }
    }
    *(uint16_u *)&g_14a95e6ca = v2;
    sub_1411505e0(a1);
    return 1;
}
