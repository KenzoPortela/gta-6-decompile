#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc6f90.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/task/ai_1404c0030.h"

int8_t sub_141fc6f90(struct s_141fc6f90_0 *a1, struct s_1404c0e60_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = a1->f0x6f_8;
    if (__builtin_expect(!!((v1 < 0 ? (uint32_t)(uint8_t)v1 & 0x7f : (uint32_t)a1->f0x68_16) != 0), 0)) {
        v2 = sub_1404c0e60(a1, a2);
        v3 = v2 != *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 40);
    } else {
        v3 = 0;
    }
    return v3;
}
