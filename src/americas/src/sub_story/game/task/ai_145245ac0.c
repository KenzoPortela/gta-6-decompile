#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145245ac0.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d2cd0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f4e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_145245ac0(struct s_145245ac0_0 *a1, uint16_t a2)
{
    uint16_t v1;
    uint8_t v2;
    struct class_1461cf360 *v3;
    uint64_t v4;
    uint32_t v5;
    uint32_t local_24;

    v1 = atomic_add16((uint64_t)&a1->f0x14_16, a2);
    v2 = a1->f0x16_8;
    v3 = (struct class_1461cf360 *)sub_144e4f4e0(v2);
    sub_144e4f4b0(a1->f0x0_32, v2, &local_24);
    v4 = (uint64_t)v3->vt->vf17;
    if (v4 == (uint64_t)sub_144e89130) {
        return;
    }
    v5 = local_24;
    if (v4 == (uint64_t)class_1461cf360__vf17) {
        class_1461cf360__vf17(v3, v5); return;
    }
    if (v4 != (uint64_t)sub_1403d2cd0) {
        ((fn_t)v4)(v3, v5, a2); return;
    }
    sub_1403d2cd0(v3, v5); return;
}
