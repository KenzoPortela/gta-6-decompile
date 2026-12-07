#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8c420.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

int8_t sub_144f8c420(struct s_144f8c440_0 *a1)
{
    sub_144f8c440(a1);
    return sub_144f8c440((void *)a1 + 40);
}

int8_t sub_144f8c440(struct s_144f8c440_0 *a1)
{
    uint32_t v1;
    uint8_t v2, v3, v6;
    uint64_t v4;
    bool v5;

    v1 = *(uint32_u *)&g_14abbef44;
    v2 = a1->f0x19_8;
    v3 = v2;
    if (v2 == 0 && a1->f0x14_32 != v1) {
        v4 = *(uint64_u *)(a1->f0x0_64 + 24);
        v5 = v4 == (uint64_t)sub_14503f490;
        v6 = (v4 == (uint64_t)sub_140004870) | v5;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            ((fn_t)v4)(a1, v5, v6,   &v4);
        }
        a1->f0x19_8 = 1;
        v3 = 1;
    }
    if (v3 != 0 && a1->f0x10_32 != v1) {
        a1->f0x18_16 = 1;
    }
    return v3;
}
