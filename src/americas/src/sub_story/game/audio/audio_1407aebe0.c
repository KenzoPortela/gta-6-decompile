#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407aebe0.h"

float sub_1407aebe0(struct s_1407aebe0_0 *a1)
{
    if (a1->f0xcc_8 == 1) {
        return as_f32(a1->f0x74_32);
    }
    if (a1->f0x30_8 != 1) {
        return 0.0f;
    }
    return as_f32(a1->f0x78_32);
}
