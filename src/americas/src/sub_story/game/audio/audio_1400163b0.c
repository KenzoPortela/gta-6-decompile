#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400163b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140015a90.h"

void sub_1400163b0(struct s_1400163b0_0 *a1)
{
    struct s_1400163b0_32 *v1, *v5;
    uint32_t v2, v3, v4, v6;

    v1 = (struct s_1400163b0_32 *)a1->f0x28_64;
    v3 = v1->f0x28_32;
    v2 = a1->f0x18_32;
    v4 = v3 < v2 ? v3 : v2;
    if (v4 != 0) {
        memcpy(a1->f0x10_64, v1->f0x20_64, v4);
        a1->f0x10_64 = a1->f0x10_64 + v4;
        v5 = (struct s_1400163b0_32 *)a1->f0x28_64;
        v5->f0x20_64 = v5->f0x20_64 + v4;
        a1->f0x1c_32 = a1->f0x1c_32 + v4;
        a1->f0x18_32 = a1->f0x18_32 - v4;
        v6 = v5->f0x28_32;
        v5->f0x28_32 = v6 - v4;
        if (v6 == v4) {
            v5->f0x20_64 = v5->f0x10_64;
        }
    }
    return;
}
