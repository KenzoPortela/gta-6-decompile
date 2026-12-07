#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ecdc0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/vfx/vfx_144865460.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_1456ecdc0(void *a1, uint32_t a2)
{
    sub_1456ece30(a1 + 304, a2); return;
}

void sub_1456ecdd0(struct s_1456ecdd0_0 *a1)
{
    if (a1->f0x1e4_32 >= a1->f0x30_16) {
        return;
    }
    sub_140adda80(a1);
    sub_1456ece00(a1); return;
}

void sub_1456ece00(struct s_1456ece00_0 *a1)
{
    a1->f0x1e8_64 = 0xffffffffffffffff;
    a1->f0x218_8 = a1->f0x218_8 & 0x7f;
    a1->f0x219_8 = a1->f0x219_8 & 0xfc;
    a1->f0x21a_8 = a1->f0x21a_8 & 0xef;
    sub_144ddab30((void *)a1 + 224); return;
}

void sub_1456ece30(struct s_1456ece30_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x14_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
        for (;;) {
            sub_144865460(*(uint64_u *)(a1->f0x18_64 + (v2 << 3) - 8), a2);
            v3 = v2 - 1;
            if (v2 == 1) break;
            a2 = (uint32_t)a2;
            v2 = v3;
        }
    }
    return;
}
