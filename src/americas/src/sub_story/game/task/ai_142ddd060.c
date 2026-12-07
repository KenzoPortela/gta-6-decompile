#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142ddd060.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"

void sub_142ddd060(struct s_142ddd060_0 *a1, uint64_t a2, uint64_t a3)
{
    if (a1->f0x14_8 == 1) {
        sub_140488dc0(a1->f0x0_64, a1->f0x8_32);
        a3 = __clobbered_r8;
    }
    if (a1->f0x15_8 != 1) {
        sub_140b38ae0(a1->f0x0_64, a1->f0x8_32, a1->f0x10_32, 1); return;
    }
    sub_140488dd0(a1->f0x0_64, a1->f0x8_32, a3);
    sub_140b388f0(a1->f0x0_64, a1->f0x8_32, a1->f0x10_32, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    return;
}
