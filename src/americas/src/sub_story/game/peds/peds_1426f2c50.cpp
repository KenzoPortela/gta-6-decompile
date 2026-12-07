#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426f2c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"

int32_t class_1463b8840::vf86(struct s_140001440_32 *a2)
{
    struct s_1426f2c50_32 *v1;
    uint32_t v2, v3;
    uint32_t local_1c;

    v1 = (struct s_1426f2c50_32 *)sub_144ef6110(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 469;
    } else {
        if (this->f0xd0_32 != 0) {
            sub_1400f1800(v1->f0x128_32, &local_1c);
            if (local_1c != this->f0xd0_32) {
                return 470;
            }
        }
        if (this->f0xd8_32 == 0 || (v3 = v1->f0x158_32, (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)(v3 >> 5) << 2) + 216) >> (v3 & 0x1f)) & 1)) {
            v2 = 1;
        } else {
            v2 = 471;
        }
    }
    return v2;
}
