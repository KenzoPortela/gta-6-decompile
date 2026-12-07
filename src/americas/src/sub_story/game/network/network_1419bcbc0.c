#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419bcbc0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d21690.h"

void sub_1419bcbc0(uint64_t a1, struct s_1419bcbc0_1 *a2, struct s_1419bcbc0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1419bcbc0_33 *v1;

    v1 = (struct s_1419bcbc0_33 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_1419bcbf0(*(uint64_u *)(a3->f0x10_64 + 136), v1->f0x10_8); return;
}

uint64_t sub_1419bcbf0(struct s_1419bcbf0_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = a1->f0xe0_64 + 334;
    v2 = *(uint8_t *)v1;
    if (__builtin_expect(!!((v2 & 4) >> 2 != a2), 0)) {
        v3 = (a2 << 2) | (v2 & 0xfb);
        *(uint8_t *)v1 = v3;
        ((void (*)(FD_ANYARGS))sub_144d218e0)(a1, v3, __noarg);
    }
    return sub_140eb5080(a1);
}
