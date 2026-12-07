#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b45cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/animation/animation_143c403c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

int8_t sub_141b45cb0(struct s_141b45cb0_0 *a1)
{
    struct s_141b45cb0_32 *v1;
    uint32_t v2;

    v1 = (struct s_141b45cb0_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x0_32;
        if ((uint8_t)sub_140006170(v2) != 0) {
            return sub_143c40560(v1);
        }
    }
    if (a1->f0x58_32 == 0) {
        return sub_144d9db40(a1->f0x38_64);
    }
    return 1;
}
