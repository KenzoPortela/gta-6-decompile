#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140019d10.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_144d9daf0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db10.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144dec6d0.h"

uint64_t sub_140019d10(struct s_144da64b0_0 *a1, uint32_t a2)
{
    struct s_144d9db10_0 *v1;
    struct s_140019d10_32 *v2;
    uint64_t v3, v4;
    uint64_t local_20;

    sub_144debac0(&local_20, sub_140019d80(a1, 0xff06455f));
    v1 = (struct s_144d9db10_0 *)local_20;
    if ((uint8_t)sub_144d9db40(v1) != 0) {
        v2 = (struct s_140019d10_32 *)sub_144d9daf0(v1);
        v3 = v2->f0x18_64;
        v4 = sub_144dec6d0(v3 != 1 ? v3 + (uint64_t)v2 + 24 : 0, a2);
        if (v4 != 0) {
            return v4;
        }
    }
    v4 = sub_140019d90(a1, a2);
    return v4;
}
