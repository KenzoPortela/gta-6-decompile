#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145979a40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_140dccb30.h"
#include "americas/src/sub_story/game/audio/audio_144529550.h"
#include "americas/src/sub_story/game/renderer/renderer_1457100e0.h"

void sub_145979a40(struct s_145979a40_0 *a1)
{
    a1->f0x90_64 = 0;
    a1->f0xd8_32 = 0;
    a1->f0xf8_8 = 0;
    a1->f0x129_8 = 0;
    sub_145979ac0(a1);
    sub_140bf5260(a1);
    sub_145979a90(*(uint64_u *)&g_14ab73228); return;
}

__regs_t sub_145979a90(struct class_146627820 *a1)
{
    struct s_14452ed00_0 *v1;
    uint128_t v2;

    v1 = (struct s_14452ed00_0 *)((void * (*)(FD_ANYARGS))sub_140dcd1d0)(a1, 1,   &v2);
    if (v1 != NULL) {
        return __tailcall(sub_14452ed00(v1));
    }
    return __regs(  (uint64_t)v1,   v2);
}

void sub_145979ac0(struct s_145979ac0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x98_32;
    if (v1 != -1) {
        sub_1457101c0(*(uint64_u *)&g_14ab73228 + 304, v1);
        a1->f0x98_32 = 0xffffffff;
    }
    return;
}
