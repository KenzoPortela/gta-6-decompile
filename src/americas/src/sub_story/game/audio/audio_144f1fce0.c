#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"

int32_t sub_144f1fce0(uint32_t a1, uint32_t a2)
{
    struct s_144f1fce0_32 *v1;
    uint32_t v2, v3, v4, v7;
    uint64_t v5;
    uint8_t v6;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = (uint16_t)a1;
    v3 = v1->f0xc_32;
    v4 = v1->f0x9c_32 + v3;
    v5 = v2 - v3;
    if (__builtin_expect(!!(v2 >= v3), 0)) {
        v6 = v4 > v2;
    } else {
        v6 = 0;
    }
    if (v6 != 0) {
        v7 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0xa0_64 + (v5 << 3)) + 16) + (uint64_t)a2 * 24 + 12);
    } else {
        v7 = a1;
    }
    return v7;
}
