#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144f8bc00.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc5c0.h"
#include "americas/src/sub_story/game/audio/audio_1420cc950.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/audio/audio_144eb7c30.h"
#include "americas/src/sub_story/game/audio/audio_145040480.h"

void sub_144f8bc00(struct s_144f8bc00_0 *a1, struct s_144f8bc00_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0xffffffff;
        return;
    }
    v1 = *(uint64_u *)(a1->f0x0_64 + 40);
    if (v1 == (uint64_t)class_1465eab90__vf5) {
        sub_144eb8750(a1->f0x20_64, a2, a1->f0x8_64); return;
    }
    if (v1 != (uint64_t)class_1465eac40__vf5) {
        ((fn_t)v1)(a1, a2, class_1465eac40__vf5); return;
    }
    sub_145040ac0(a1->f0x20_64, a2, a1->f0x8_64); return;
}
