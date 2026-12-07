#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d293f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1ffc0.h"
#include "americas/src/sub_story/game/task/ai_142d29310.h"
#include "americas/src/sub_story/game/peds/peds_143c99890.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_145453850.h"

void class_14636c4a0::vf53(struct s_142d1ffc0_1 *a2)
{
    void *v1, *v4, *v7, *v11, *v12;
    struct s_142d293f0_32 *v2;
    uint16_t v3;
    struct s_142d293f0_33 *v5;
    uint64_t v6;
    uint32_t v8, v9, v10;

    this->f0x10_32 = 3;
    v1 = (void *)sub_143c99890(((struct s_1415059c0_0 *)(a2->f0x30_64)));
    if (v1 == NULL) {
        return;
    }
    if (this->f0x20_64 != 0) {
        return;
    }
    v2 = (struct s_142d293f0_32 *)sub_145453850(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x28_16;
    v4 = (void *)v2->f0x20_64;
    if ((uint32_t)sub_1410c9040(v4, v3) == 0) {
        return;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = 0;
    v7 = ((char *)(v4)) + 16;
    for (;;) {
        if (v6 >= v3) goto continue_b12;
        v8 = *(uint32_u *)v7;
        if (v8 == 0x1ffff) goto continue_b12;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v5->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b12;
        v11 = (void *)v5->f0x0_64;
        if (v11 == NULL) goto continue_b12;
        v12 = ((char *)(v11)) + v9 * v5->f0x8_32;
        if (v12 != v1) {
            sub_145302dc0(((char *)((void *)this)) + 32, ((struct s_1400016d0_33 *)(v12))); return;
        }
    continue_b12:
        v6 = v6 + 1;
        if (v6 < (uint32_t)sub_1410c9040(v4, v3)) {
            v7 = ((char *)(v7)) + 24;
        } else {
            break;
        }
    }
    return;
}
