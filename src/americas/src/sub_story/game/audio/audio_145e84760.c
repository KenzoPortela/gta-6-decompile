#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e84760.h"

void sub_145e84760(struct s_145e84760_0 *a1, void *a2, float a3, float a4)
{
    if (__builtin_expect(!!(a4 > a3 - a1->f0x74_f32), 0)) {
        a1->f0x78_8 = 1;
    }
    a1->f0x70_f32 = a3;
    a1->f0x68_64 = a1->f0x50_64;
    VCALL(a2, 2)(a2);
    a1->f0x50_64 = 0xffffffff00000000;
    a1->f0x74_32 = 0xbf800000;
    a1->f0x60_64 = 0;
    return;
}
