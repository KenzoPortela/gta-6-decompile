#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14529f270.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f2f0.h"

__regs_t class_1463fabe0::vf3()
{
    uint128_t xmm0;
    struct s_14529f2d0_0 *v1;

    if (this->f0xf5_8 == 1) {
        sub_14529f2e0(((struct s_140188910_0 *)(sub_144fe39f0(*(uint32_u *)(this->f0x458_64 + 156)))));
        xmm0 = __clobbered_xmm0;
    }
    v1 = (struct s_14529f2d0_0 *)sub_1450572a0(*(uint32_u *)(this->f0x458_64 + 156));
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_14529f2d0(v1));
}

void sub_14529f2d0(struct s_14529f2d0_0 *a1)
{
    a1->f0x58_32 = 0;
    return;
}

void sub_14529f2e0(struct s_14529f2e0_0 *a1)
{
    a1->f0x64_32 = 0;
    sub_14529f2f0(((struct class_146377e70 *)(a1))); return;
}
