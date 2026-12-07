#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413c9190.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"

int32_t sub_1413c9190(struct s_1413c9190_0 *a1, uint16_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5;
    uint16_t v2;
    void *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = ((uint32_t)a2 << 6) + (uint64_t)a1;
    do {
        v2 = a1->f0x8_16;
        if (v2 == 0) goto continue_1413c91bf;
        v3 = (void *)a1->f0x0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            if (*(uint32_u *)(v3 + v5) == a4) {
                return sub_1413c91e0(a1, a3);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    continue_1413c91bf:
        a1 = (void *)a1 + 64;
    } while ((uint64_t)a1 != v1);
    return 0;
}

int8_t sub_1413c91e0(struct s_1413c91e0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1->f0x10_64 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = sub_140048780(a2, *(uint8_t *)&g_149e2fec9, 1);
        v1 = (uint32_t)v2 <= *(uint32_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + 32);
    }
    return v1;
}
