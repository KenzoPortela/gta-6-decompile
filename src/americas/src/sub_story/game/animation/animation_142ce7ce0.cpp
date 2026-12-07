#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ce7ce0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/task/ai_141743130.h"
#include "americas/src/sub_story/game/animation/animation_142ce7c70.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"

void class_146359c00::vf19(struct s_142ce7ce0_1 *a2)
{
    struct s_142ce7ce0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142ce7ce0_33 *v3;
    void *v6;
    uint64_t v7;
    struct s_141743130_1 *v8;
    struct s_142ce7ce0_34 *v9;

    v1 = (struct s_142ce7ce0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (uint64_t)v6 + v4 * v3->f0x8_32 + 156;
        if ((uint8_t)sub_14506d5a0(*(uint32_u *)v7) != 0) {
            v8 = (struct s_141743130_1 *)sub_144f200a0(v1->f0x68_32);
            v9 = (struct s_142ce7ce0_34 *)sub_140871a00();
            if (v9 != NULL) {
                ((struct class_14621d5c0 *)((struct class_14621d5c0 *)v9))->ctor(v8, this->f0x8_32, 0, 0, 0xffffffff);
                v9->f0xc4_32 = this->f0xc_32;
                sub_140871790(*(uint32_u *)v7, v9); return;
            }
        }
    }
    return;
}
