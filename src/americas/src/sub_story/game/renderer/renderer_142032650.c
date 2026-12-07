#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142032650.h"
#include "americas/src/sub_story/game/renderer/renderer_140031230.h"
#include "americas/src/sub_story/game/vfx/vfx_140293af0.h"
#include "americas/src/sub_story/game/system/system_140b7ce50.h"
#include "americas/src/sub_story/game/animation/animation_144da14a0.h"
#include "americas/src/sub_story/game/system/system_144e2f530.h"

void sub_142032650(struct class_14646e660 *a1, void *a2)
{
    struct class_146471368 *v1;

    if (a1->f0x908_32 == 0) {
        return;
    }
    sub_140031230((void *)a1 + 1616, 0, a2, 0);
    if (a1->f0x678_32 != 0) {
        v1 = (struct class_146471368 *)a1->f0x920_64;
        sub_144e2f680(v1->f0x1c_32, v1->f0x20_64, 0);
    }
    sub_144e2f970((void *)a1 + 2320);
    sub_144e2f670(sub_144da14a0(*(uint64_u *)(a1->f0x660_64 + 8))); return;
}
