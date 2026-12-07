#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142cd8360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141961940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4fd60.h"
#include "americas/src/sub_story/game/renderer/renderer_142cd82e0.h"
#include "americas/src/sub_story/game/physics/physics_1435fc050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

uint64_t class_14635e950::vf19(struct s_142cd8360_1 *a2)
{
    struct s_142cd8360_32 *v1;
    uint32_t v2, v5, v6, v8;
    struct s_142cd8360_34 *v3;
    struct s_142cd8360_33 *v4;
    struct s_141961940_0 *v7;

    v1 = (struct s_142cd8360_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142cd8360_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_141961940_0 *)sub_144f200a0(v1->f0x68_32);
    if (v3 != NULL && v7 != NULL) {
        v8 = (uint32_t)sub_141d4fd60(((struct s_1403feb80_0 *)(((char *)((void *)this)) + 8)));
        v7 = (struct s_141961940_0 *)sub_1435fe790(v3->f0x9c_32, v3, v7, this->f0x34_32, v8);
    }
    return (uint64_t)v7;
}
