#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a618a0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1456b18c0.h"

int8_t sub_144a618a0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!(a2 > 5), 1)) {
        v1 = 0;
    } else {
        v1 = a1;
        switch ((uint64_t)a2) {
        case 0: case 1: case 2: case 3: case 4: case 5:
            break;
        default:
            __unreachable();
        }
    }
    return v1 & 1;
}

int32_t sub_144a618c0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_1466ce518 + ((uint64_t)a1 << 2));
    }
    return v1;
}

uint64_t sub_144a618e0(struct s_144a618e0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_144a618a0(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x58_8, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        return sub_1456b18c0(a1, a2);
    }
    return v1;
}
