#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454301e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/streaming/streaming_140968760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t sub_1454301e0(struct s_1454301e0_0 *a1)
{
    uint32_t v1, v3, v4, v8;
    struct s_1454301e0_32 *v2;
    bool v5;
    uint64_t v6;
    void *v7;
    uint8_t v9;
    uint128_t local_28;

    if (a1->f0x54_32 == 0) {
        v1 = a1->f0x58_32;
        if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
            v2 = *(ptr_u *)&g_14ab7f648;
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if ((v1 ^ v3) > 0x1ffff || (v4 = v2->f0x30_32, (v3 & v4) != v4)) {
                return 0;
            }
            v5 = v2->f0x0_64 == 0;
            v6 = 0;
            return (v6 & 0xffffffffffffff00) | (uint8_t)!v5;
        }
    } else {
        v7 = (void *)a1 + 16;
        if ((uint8_t)sub_145311e80(v7) != 0) {
            sub_144fa06a0(v7, &local_28);
            v8 = movemask32x4(v_fcmp_oeq32x4(0, local_28));
            v9 = ~(uint8_t)v8;
            v5 = (v9 & 7) == 0;
            v6 = ((uint64_t)v8 & 0xffffffffffffff00) | v9;
            return (v6 & 0xffffffffffffff00) | (uint8_t)!v5;
        }
    }
    return 0;
}
