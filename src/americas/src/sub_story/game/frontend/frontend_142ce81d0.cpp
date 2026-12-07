#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142ce81d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a48c0.h"
#include "americas/src/sub_story/game/animation/animation_142ce8130.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"

void class_14634dc60::vf19(struct s_140afadc0_1 *a2)
{
    struct s_142ce81d0_32 *v1;
    uint64_t v2, v3;
    struct s_142ce81d0_35 *v4;
    struct s_142ce81d0_33 *v5;

    if (this->f0x10_8 != 1) {
        v1 = (struct s_142ce81d0_32 *)a2->f0x108_64;
        if (this->f0x11_8 != 1) {
            v2 = this->f0x8_32;
            v3 = this->f0xc_32;
            sub_1413a4900(v1, v2, v3, 0); return;
        }
        v4 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = *(uint32_u *)(((char *)(sub_144f01400(*(uint32_u *)(v4->f0x0_64 + (v1->f0x0_32 & 0x1ffff) * v4->f0x8_32 + 156)))) + 768);
    } else {
        v1 = (struct s_142ce81d0_32 *)a2->f0x108_64;
        v5 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = *(uint32_u *)(((char *)(sub_144f01400(*(uint32_u *)(v5->f0x0_64 + (v1->f0x0_32 & 0x1ffff) * v5->f0x8_32 + 156)))) + 764);
    }
    v3 = 0;
    sub_1413a4900(v1, v2, v3, 0); return;
}
