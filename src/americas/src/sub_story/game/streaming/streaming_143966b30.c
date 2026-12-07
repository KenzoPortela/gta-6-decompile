#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143966b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1404b4ee0.h"
#include "americas/src/sub_story/game/control/control_140a16350.h"
#include "americas/src/sub_story/game/task/ai_1438d19d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1439569b0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_143966b30(void)
{
    sub_143966b50(*(uint64_u *)&g_14a9b3db0 + 2104); return;
}

void sub_143966b50(struct s_143966b50_0 *a1)
{
    int32_t v1, v3, v5, v13;
    struct s_143966b50_32 *v2;
    uint64_t v4;
    uint32_t v6, v12;
    uint16_t v7;
    void *v8, *v9, *v10, *v11;
    uint8_t local_44[4];

    v1 = a1->f0x8_16;
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = atomic_add32((uint64_t)&g_149090784, 8);
    if (v3 >= v1) {
        return;
    }
    v4 = (uint32_t)v3;
    do {
        v5 = v4 + 8;
        v6 = v5 >= v1 ? v1 : v5;
        if ((uint32_t)v4 >= v6) goto continue_b11;
        do {
            v7 = *(uint16_u *)(a1->f0x0_64 + ((uint64_t)(uint16_t)v4 << 1));
            if ((~*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2)) & v2->f0x30_32) != 0) goto continue_b10;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) goto continue_b10;
            v9 = v8 + v7 * v2->f0x8_32;
            if (((uint32_t)*(uint16_u *)(v9 + 54) & 0x102) != 0) goto continue_b10;
            if ((*(uint8_t *)(v9 + 232) & 1) != 0) goto continue_b10;
            v10 = v9 + 156;
            v11 = (void *)sub_1450bb780(*(uint32_u *)v10);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 5))(v11)   == 0) goto continue_b10;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 6))(v11, local_44)   != 0) {
                sub_143966c60(sub_1450bb780(*(uint32_u *)v10));
            }
        continue_b10:
            v12 = (uint32_t)v4 + 1;
            v4 = v12;
        } while (v6 != v12);
    continue_b11:
        v13 = atomic_add32((uint64_t)&g_149090784, 8);
        v4 = (uint32_t)v13;
    } while (v13 < v1);
    return;
}

void sub_143966c60(struct s_143966c60_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    sub_144ecd250(a1);
    if (a1->f0x1fe_16 != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1490908a8;
    v2 = *(uint32_u *)&g_1490908ac;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            return;
        }
        v3 = atomic_cas32((uint64_t)&g_1490908ac, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    *(ptr_u *)(g_1490908b0 + ((uint64_t)(uint32_t)v5 << 3)) = a1;
    return;
}
