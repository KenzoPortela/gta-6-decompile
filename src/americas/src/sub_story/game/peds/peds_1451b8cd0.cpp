#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451b8cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"

int8_t class_1466508f0::vf19(uint128_t a2)
{
    uint32_t v1;
    struct s_1451b8cd0_33 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1451b8cd0_33 *)sub_144e371c0(v1);
    if (v2 == NULL || (v2->f0x63_8 & 2) == 0) {
        if ((uint8_t)sub_14501cbf0(v1) != 0) {
            sub_1451b8d90(((struct class_1466503a0 *)(this)), a2);
        }
    }
    sub_1451b8d40(this);
    sub_144ecf9b0();
    return 1;
}

void sub_1451b8d40(struct s_1451b8d40_0 *a1)
{
    if (__builtin_expect(!!(a1->f0x370_64 != 0), 0)) {
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x2d0_64)), 0x83abd4d9);
        sub_1402f0770(((struct class_14633aab0 *)(a1->f0x2d0_64)), 0xcea0cb3f, ((struct s_140034e90_1 *)(a1->f0x370_64))); return;
    }
    return;
}
