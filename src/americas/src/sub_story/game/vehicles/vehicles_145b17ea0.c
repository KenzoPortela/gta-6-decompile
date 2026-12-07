#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b17ea0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb6b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f030.h"
#include "americas/src/sub_story/game/audio/audio_142a966d0.h"
#include "americas/src/sub_story/game/task/ai_1450e54a0.h"

int32_t sub_145b17ea0(struct s_145b17ea0_0 *a1, void *a2, uint16_t a3)
{
    uint32_t v1, v3, v4;
    struct s_145b17ea0_32 *v2;
    uint32_t local_24;

    if (__builtin_expect(!!(a1->f0x168_32 == -1), 1)) {
        return 0;
    }
    v1 = a1->f0x160_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        v2 = *(ptr_u *)&g_149eddc80;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((v1 ^ v3) <= 0x1ffff) {
            v4 = v2->f0x30_32;
            if ((v3 & v4) == v4) {
                if (v2->f0x0_64 != 0) {
                    return 0;
                }
            }
        }
    }
    if ((uint8_t)sub_1450e54a0(a1->f0x19c_32, a1->f0x218_8, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_145b17f60(a1->f0x1f8_32, a2, a3) != 0) {
        sub_141d4f030(&local_24, (void *)a1 + 392);
        return (uint32_t)(local_24 != 0);
    }
    return 0;
}

int8_t sub_145b17f60(uint32_t a1, void *a2, uint16_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = a3;
        v3 = 0;
        v1 = 1;
        do {
            if ((*(uint32_u *)(a2 + ((uint64_t)((uint32_t)v3 >> 5) << 2)) >> ((uint32_t)v3 & 0x1f)) & 1 && *(uint32_u *)(g_149e71520 + (v3 << 2)) >= a1) {
                return v1 & 1;
            }
            v3 = v3 + 1;
            v1 = v3 < v2;
        } while (v2 != v3);
    }
    return v1 & 1;
}
