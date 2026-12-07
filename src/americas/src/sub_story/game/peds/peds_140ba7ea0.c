#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ba7ea0.h"
#include "americas/src/sub_story/game/audio/audio_1407aa590.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"

void sub_140ba7ea0(struct s_140ba7ea0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    struct s_140ba7ea0_32 *v3;
    uint32_t local_38;
    uint32_t local_34;

    v1 = a1->f0x394_32;
    if (v1 <= 0) {
        a1->f0x394_32 = 0;
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a1->f0x398_64 + (v2 << 3));
        VCALL(v3, 1)(v3, &local_34);
        sub_142a860b0(&local_38);
        if (local_34 == local_38) {
            sub_142a860c0(a1, v3->f0x8_32, v3->f0x18_32, v3->f0x1c_32, v3->f0x10_64);
        }
        VCALL(v3, 4)(v3, 1);
        v2 = v2 + 1;
        if ((uint32_t)v1 == v2) break;
    }
    a1->f0x394_32 = 0;
    return;
}
