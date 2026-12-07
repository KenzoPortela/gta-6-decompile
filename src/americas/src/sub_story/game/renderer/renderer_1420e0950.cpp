#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd690.h"

int32_t class_14661b1f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e0950_32 *v1;
    struct s_1420e0950_33 *v2;
    uint64_t v3, v4, v5;

    v1 = (struct s_1420e0950_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e0950_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1452dd690(((struct class_146628a10 *)(v2->f0x650_64)));
    if (v3 == 0) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        v5 = (uint64_t)((uint32_t)v4 >> 5) << 2;
        if ((*(uint32_u *)(((char *)((void *)this)) + v5 + 16) >> ((uint32_t)v4 & 0x1f)) & 1) break;
        if ((uint32_t)v4 == 57) {
            return 0;
        }
        v4 = (uint32_t)v4 + 1;
    }
    return (v4 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(v3 + v5 + 304) & ((uint32_t)1 << ((uint8_t)v4 & 0x1f))) != 0);
}
