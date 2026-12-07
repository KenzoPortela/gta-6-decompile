#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143bec1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_140ac0a80.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/vfx/vfx_1454bc500.h"

void sub_143bec1e0(struct s_143bec1e0_0 *a1)
{
    struct s_143bec1e0_33 *v1;
    uint16_t v2;
    uint32_t v3;

    v1 = (struct s_143bec1e0_33 *)sub_1454bc500(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x298_16;
    if (((uint8_t)v2 & 8) == 0) {
        v1->f0x298_16 = (uint32_t)v2 | 8;
    }
    v3 = a1->f0x0_32;
    if (v3 != 0) {
        sub_140ac0a80(v1, v3);
    }
    if (a1->f0x4_8 != 0 || a1->f0x7_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_14015dfe0)(v1, __noarg);
        sub_140ac0b10(v1, a1->f0x5_8, a1->f0x6_8, a1->f0x7_8); return;
    }
    return;
}
