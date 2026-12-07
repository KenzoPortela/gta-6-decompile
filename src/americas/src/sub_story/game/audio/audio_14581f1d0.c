#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14581f1d0.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140be7fb0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_14581f1d0(struct class_1466ca950 *a1)
{
    uint32_t v1;

    sub_144ecf9d0(a1);
    a1->f0x7a7_8 = 0;
    a1->f0x6f0_32 = 20;
    if (__builtin_expect(!!(a1->f0x7aa_8 == 1), 0)) {
        v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
        if (v1 != 2 && v1 != 4) {
            sub_140be7fb0(*(uint64_u *)&g_14a951458 + 656, a1->f0x10_64, 148);
        }
    }
    sub_144ecf9b0(); return;
}
