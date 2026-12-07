#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588b770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/vfx/vfx_144865390.h"

void sub_14588b770(struct s_14588b770_0 *a1, uint32_t a2, uint32_t a3)
{
    a1->f0xffd_8 = 0;
    if (a3 == 2) {
        a1->f0xfdc_32 = *(uint32_u *)&g_14abbef40;
        a1->f0xffb_8 = 0;
    }
    sub_14588b7a0((void *)a1 + 3440, a2); return;
}

void sub_14588b7a0(struct s_14588b7a0_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
        for (;;) {
            sub_144865390(*(uint64_u *)(a1->f0x18_64 + (v2 << 3) - 8), a2);
            v3 = v2 - 1;
            if (v2 == 1) break;
            a2 = (uint32_t)a2;
            v2 = v3;
        }
    }
    return;
}
