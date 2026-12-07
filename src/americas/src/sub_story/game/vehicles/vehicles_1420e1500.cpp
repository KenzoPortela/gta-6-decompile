#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1500.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/task/ai_1452f70d0.h"

int8_t class_146618250::vf4(struct s_1420e1500_1 *a2)
{
    struct s_1420e1500_32 *v1;
    uint32_t v2;
    struct s_1420e1500_33 *v3;
    uint64_t v4;

    v1 = (struct s_1420e1500_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 == 32 || v2 == 330 || v2 == 271) {
        if (this->f0x10_32 != 0) {
            v3 = (struct s_1420e1500_33 *)VCALL(v1, 113)(v1);
            v4 = sub_1452f70d0(v3->f0x0_32, v3->f0x4_32, 0, 0);
            if ((uint32_t)v4 == this->f0x10_32) {
                return 1;
            }
        }
    }
    return 0;
}
