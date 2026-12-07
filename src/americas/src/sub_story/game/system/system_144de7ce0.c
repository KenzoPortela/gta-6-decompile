#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144de7ce0.h"
#include "americas/src/sub_story/game/system/system_140018760.h"
#include "americas/src/sub_story/game/network/network_143e42300.h"
#include "americas/src/sub_story/game/audio/audio_144dab690.h"
#include "americas/src/sub_story/game/system/system_144de7da0.h"
#include "americas/src/sub_story/game/system/system_144de7e10.h"

void sub_144de7ce0(struct s_144de7ce0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;

    v2 = (uint32_t)a2 << 3;
    v1 = a1->f0x8_64;
    a1->f0x8_64 = (v1 & *(uint64_u *)(g_14655bd60 + v2)) | ((*(uint64_u *)(g_14655bd20 + v2) + v1) & *(uint64_u *)(g_14655bd40 + v2));
    sub_144de7d20(a1); return;
}

void sub_144de7d20(struct s_144de7d20_0 *a1)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    v2 = sub_144de7da0(v1);
    v3 = sub_144de7e10(a1->f0x8_64, (uint8_t)v2);
    v4 = v1 >> 29;
    a1->f0x4_32 = (v1 & 0xfc7fffff) | ((uint32_t)(uint8_t)v3 << 23);
    if (__builtin_expect(!!(v4 == 5), 1)) {
        sub_144dabda0(a1); return;
    }
    switch ((uint64_t)v4) {
    case 0: case 1: case 6:
        return;
    case 2:
        break;
    case 3: case 4:
        ((void (*)(FD_ANYARGS))sub_140018760)(a1, 224); return;
    case 5: case 7:
        ((void (*)(FD_ANYARGS))sub_143e42980)(a1, 224); return;
    default:
        __unreachable();
    }
    sub_144dabda0(a1); return;
}
