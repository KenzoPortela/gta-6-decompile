#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140320ed0.h"

struct s_140320ed0_16 *sub_140320ed0(struct s_140320ed0_0 *a1, float a2)
{
    struct s_140320ed0_16 *v1;

    v1 = (struct s_140320ed0_16 *)a1->f0x28_64;
    if (v1->f0x18_64 != 0) {
        a1->f0xc_32 = as_u32(a2);
        a1->f0x10_32 = 0;
    }
    a1->f0x0_32 = as_u32(a2);
    a1->f0x8_8 = 1;
    return v1;
}
