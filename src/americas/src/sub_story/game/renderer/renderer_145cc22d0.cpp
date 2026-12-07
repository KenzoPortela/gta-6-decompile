#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cc22d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/network/network_141a5cef0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int32_t class_1462ae360::vf86(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v5;
    struct s_145cc22d0_32 *v2;
    struct s_145cc22d0_33 *v3;
    struct s_1401141c0_0 *v4;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = ((struct class_146214eb0 *)((struct class_146214eb0 *)this))->vf86(a2);
    if ((uint32_t)v1 > 7) {
        return v1;
    }
    if (this->f0xc8_32 != 3) {
        return 1;
    }
    v2 = (struct s_145cc22d0_32 *)sub_144ef6110(a2->f0x9c_32);
    if (v2 == NULL) {
        return 469;
    }
    v3 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v4 = (struct s_1401141c0_0 *)sub_144fc0590(*(uint32_u *)(v3->f0x0_64 + (this->f0xc0_32 & 0x1ffff) * v3->f0x8_32 + 156));
    if (v4 == NULL) {
        return 468;
    }
    local_38 = 0;
    v5 = sub_140113ea0(v2);
    sub_1400f1800(v2->f0x128_32, &local_3c);
    if ((uint32_t)sub_1401141c0(v4, local_3c, (uint32_t)v5, 0, ((uint64_t)(&local_38))) == 2) {
        return 467;
    }
    return 1;
}
