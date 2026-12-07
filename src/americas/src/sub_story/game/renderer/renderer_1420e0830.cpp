#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int32_t class_14661b5b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0830_32 *v1;
    struct s_1420e0830_33 *v2;
    struct s_1420e0830_34 *v3;
    uint32_t v4, v5;
    uint64_t v6;

    v1 = (struct s_1420e0830_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e0830_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e0830_34 *)sub_1452dd690(((struct class_146628a10 *)(v2->f0x650_64)));
    if (v3 == NULL) {
        return 0;
    }
    if (v3->f0x370_8 != 1) {
        return (__clobbered_rcx & 0xffffffffffffff00) | 1;
    }
    if (v3->f0x371_8 != 0) {
        v4 = *(uint32_u *)&g_14abbef40;
        v3->f0x368_32 = v4;
        v3->f0x371_8 = 0;
        v5 = v4;
        v6 = v4;
    } else {
        v5 = v3->f0x368_32;
        v6 = *(uint32_u *)&g_14abbef40;
    }
    return (v6 & 0xffffffffffffff00) | (uint8_t)((int32_t)(v5 + v3->f0x36c_32) <= (int32_t)v6);
}
