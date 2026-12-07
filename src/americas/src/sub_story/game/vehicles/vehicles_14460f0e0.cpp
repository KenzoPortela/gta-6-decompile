#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14460f0e0.h"
#include "americas/src/sub_story/game/network/network_14460f080.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t class_1466431a0::vf4()
{
    struct s_14460f0e0_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_14460f0e0_32 *)sub_145073c10();
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = 1;
        if (!(6.2831845f > v1->f0xa2c_f32)) {
            if (!(3.1415918f > v1->f0xa30_f32)) {
                v3 = v1->f0xa8c_32;
                v2 = v3 <= this->f0x10_32;
            }
        }
    }
    return v2;
}
