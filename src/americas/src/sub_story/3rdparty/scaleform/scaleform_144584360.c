#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144584360.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/peds/peds_1404332f0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

uint64_t sub_144584360(struct s_144584360_0 *a1)
{
    struct s_144584360_32 *v1;
    void *v2, *v5, *v6;
    struct s_144584360_33 *v3;
    uint64_t v4;

    v1 = (struct s_144584360_32 *)a1->f0x28_64;
    v2 = (void *)v1 + 56;
    sub_1404333d0(v1->f0x58_64);
    v3 = (struct s_144584360_33 *)a1->f0x10_64;
    v4 = a1->f0x18_64;
    if (__builtin_expect(!!(((v4 != 0) & (v3 != NULL)) == 1), 1)) {
        v3->f0x18_64 = v4;
        *(uint64_u *)(a1->f0x18_64 + 16) = a1->f0x10_64;
        *(uint128_u *)&a1->f0x10_64 = 0;
    }
    sub_1404333e0(v2);
    VCALL(a1, 12)(a1, 1);
    a1->f0x40_32 = 4;
    a1->f0x58_64 = 0;
    v5 = (void *)(a1->f0x28_64 + 24);
    sub_14515adb0(v5);
    v6 = (void *)a1->f0x30_64;
    if (v6 != NULL) {
        a1->f0x30_64 = 0;
        VCALL(v6, 24)(v6, 0);
    }
    return sub_14515ada0(v5);
}
