#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401e80c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

uint64_t sub_1401e80c0(struct s_1401e80c0_0 *a1)
{
    struct s_1401e80c0_33 *rax;

    if (a1->f0x4329_8 == 1) {
        rax = (struct s_1401e80c0_33 *)sub_144e371c0(*(uint32_u *)(a1->f0x0_64 + 156));
        if ((rax->f0x63_8 & 2) != 0) {
            return ((uint64_t (*)(FD_ANYARGS))sub_1431f98e0)(a1, 1023);
        }
    }
    return   (uint64_t)rax;
}
