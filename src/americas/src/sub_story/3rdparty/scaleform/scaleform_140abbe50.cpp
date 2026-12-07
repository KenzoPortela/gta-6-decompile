#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbe50.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b8d90.h"

int8_t class_1463c1270::vf19(uint128_t a2)
{
    uint32_t v1;
    struct s_140abbe50_33 *v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_140abbe50_33 *)sub_144e371c0(v1);
    if (v2 == NULL || (v2->f0x63_8 & 2) == 0) {
        if ((uint8_t)sub_14501cbf0(v1) != 0) {
            if ((uint8_t)sub_144e71070(v1) == 0) {
                sub_1451b8d90(((struct class_1466503a0 *)(this)), a2);
            }
        }
    }
    sub_140abbed0(((struct class_14633aab0 *)(this->f0x3c8_64)), this->f0x540_64);
    sub_144ecf9b0();
    return 1;
}

void sub_140abbed0(struct s_1402f0750_0 *a1, uint64_t a2)
{
    if (a2 == 0) {
        return;
    }
    sub_1402f0750(a1, 0x83abd4d9); return;
}
