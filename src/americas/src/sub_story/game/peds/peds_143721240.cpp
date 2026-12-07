#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143721240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_142048900.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

int8_t class_1464f4790::vf4(struct s_14004dc20_0 *a2)
{
    void *v1, *v10, *v11;
    struct s_143721240_32 *v2;
    uint64_t v3, v5, v6;
    struct s_143721240_33 *v4;
    uint32_t v7, v8, v9;
    struct s_143721240_34 *v12;

    v1 = (void *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143721240_32 *)sub_145453850(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x28_16;
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v5 = 0;
    v6 = 16;
    do {
        if (v5 >= v3) goto continue_1437212f9;
        v7 = *(uint32_u *)(v2->f0x20_64 + v6);
        if (v7 == 0x1ffff) goto continue_1437212f9;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v4->f0x30_32) != 0) goto continue_1437212f9;
        if ((v9 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_1437212f9;
        v10 = (void *)v4->f0x0_64;
        if (v10 == NULL) goto continue_1437212f9;
        v11 = ((char *)(v10)) + v8 * v4->f0x8_32;
        if (v11 == v1) goto continue_1437212f9;
        v12 = (struct s_143721240_34 *)sub_144efb270(*(uint32_u *)(((char *)(v11)) + 156));
        if (v12 != NULL && v12->f0x13c_32 != 0) {
            return 1;
        }
    continue_1437212f9:
        v5 = v5 + 1;
        v6 = v6 + 24;
    } while (v6 != 208);
    return 0;
}
