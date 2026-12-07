#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140091630.h"

void sub_140091630(struct s_140091650_0 *a1, int32_t a2)
{
    sub_140091650(a1, (double)a2 * 0.001); return;
}

void sub_140091650(struct s_140091650_0 *a1, double a2)
{
    if (a1->f0x8_32 == 1) {
        a1->f0x0_f64 = f64_max_x86(0.0, a2 * 0.01 * a1->f0x0_f64);
        a1->f0x8_32 = 0;
    }
    return;
}
