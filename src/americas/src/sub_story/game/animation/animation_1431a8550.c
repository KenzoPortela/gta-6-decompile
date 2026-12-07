#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a8550.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1431a8480.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

float sub_1431a8550(struct s_144d9e2f0_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t local_c;

    if (a2 == 0) {
        v1 = 0xe15fb3ca;
    } else if (a2 == 16) {
        v1 = 0x27cec6ce;
    } else {
        if (a2 != 15) {
            return 0.0f;
        }
        v1 = 0x8dfd930a;
    }
    local_c = 0;
    sub_1431a8480(a1, v1, a3, &local_c);
    return as_f32(local_c);
}
