#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d06800.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"

uint64_t sub_144d06800(uint64_t a1, struct s_144d06800_1 *a2, uint64_t a3, struct s_1412c7770_0 *a4)
{
    struct s_144d06800_33 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_28 = (uint64_t)a2;
    local_20 = (uint64_t)a4;
    v1 = *(ptr_u *)(a2->f0x10_64 + 536);
    v2 = (void *)v1 + 72;
    local_18 = (uint64_t)v2;
    v3 = v1->f0x60_32;
    v1->f0x60_32 = v3 + 1;
    if (a2->f0xb8_8 != 0) {
        v4 = v3;
    } else {
        sub_1412c7770(a4, &local_18);
        v4 = v1->f0x60_32 - 1;
        a2 = (struct s_144d06800_1 *)__clobbered_rdx;
    }
    v1->f0x60_32 = v4;
    if ((uint32_t)v4 == 0) {
        return sub_140d0a190(v2, a2);
    }
    return v4;
}
