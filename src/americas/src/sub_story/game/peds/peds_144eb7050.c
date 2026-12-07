#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"

uint64_t sub_144eb7050(void *a1, int32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v7;
    struct s_144eb7050_32 *v3;
    uint16_t v5;
    uint8_t v6;

    v1 = *(uint32_u *)(a1 + ((int64_t)a2 << 3));
    v2 = (uint16_t)v1;
    if ((uint16_t)v1 > 4799) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v2 << 3) + 3120);
    if (v3 == NULL) {
        return 0;
    }
    v5 = v3->f0x8_16;
    v4 = v1 >> 16;
    v6 = v3->f0x48_16 != 0;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = 1;
    }
    if (v4 >= v5 || v6 == 0) {
        v7 = 0;
    } else {
        v7 = (uint64_t)v4 * 52 + v3->f0x0_64;
    }
    return v7;
}
