#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38960.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/renderer/renderer_144f389c0.h"

void sub_144f38960(struct s_144f38960_0 *a1, struct s_144f38960_1 *a2)
{
    uint32_t v1, v3;
    struct s_144f38960_32 *v2;

    v1 = a1->f0x180_64;
    if (__builtin_expect(!!((v1 & 0x4000000) != 0), 0)) {
        v2 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x3ffffff) << 3));
        if (v2 != NULL && (v2->f0x4c_8 & 1) != 0) {
            v3 = v2->f0x30_16;
            a2->f0x0_64 = v2->f0x28_64;
            a2->f0x8_32 = v3;
            return;
        }
    }
    sub_144f389c0(a1->f0x3c0_64, a1->f0x3c8_16, a2); return;
}
