#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f127f0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/camera/camera_140b9a830.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/frontend/frontend_140db67a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140db6880.h"
#include "americas/src/sub_story/game/renderer/renderer_1420791a0.h"
#include "americas/src/sub_story/game/audio/audio_145464e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1455293a0.h"

void sub_140f127f0(struct s_140f127f0_0 *a1, struct s_140f127f0_1 *a2)
{
    uint32_t v1, v2, v4, v7;
    struct s_140f127f0_32 *v3, *v6;
    uint64_t v5, v8, v9, v10, v13;
    void *v11;
    uint128_t v12;
    uint8_t local_38[16];
    uint128_t local_28;

    v1 = *(uint32_u *)&g_14927f7a0 + 1;
    *(uint32_u *)&g_14927f7a0 = v1;
    a1->f0x64_32 = v1;
    a1->f0x48_64 = 0;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (struct s_140f127f0_32 *)sub_140db6880(v2);
        a1->f0x48_64 = (uint64_t)v3;
        if (v3 == NULL) {
            a1->f0x60_8 = 1;
            return;
        }
        if ((uint8_t)sub_1420791a0(v3) != 0) {
            if (f32_sqrt(a2->f0x84_f32) > (float)(int64_t)(uint64_t)*(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 4)) {
                a1->f0x60_8 = 1;
                return;
            }
        }
    }
    v4 = a1->f0x8_32;
    if (v4 != 0) {
        v5 = v4;
    } else {
        v6 = (struct s_140f127f0_32 *)a1->f0x48_64;
        if (v6 == NULL) {
            a1->f0x8_32 = 0x1adcbf33;
            v5 = 0x1adcbf33;
        } else {
            sub_140b9aa30(local_38, v6->f0x5c_32);
            v7 = *(uint32_u *)local_38;
            a1->f0x8_32 = v7;
            v5 = v7;
        }
    }
    v8 = sub_140db67a0(v5);
    a1->f0x50_64 = v8;
    if (v8 == 0) {
        a1->f0x60_8 = 1;
        return;
    }
    v9 = a1->f0x18_64;
    if (v9 == 0) {
        v10 = a1->f0x10_64;
        if (v10 == 0 || a1->f0x58_64 != 0) {
            return;
        }
        v11 = (void *)a2->f0x18_64;
        if (v11 == NULL) {
            *(uint128_t *)local_38 = 0;
            v12 = 0;
        } else {
            VCALL(v11, 4)(v11, local_38);
            v12 = *(uint128_t *)local_38;
            v10 = a1->f0x10_64;
        }
        local_28 = v12;
        v13 = sub_1455293a0(v10, &local_28);
    } else {
        if (a1->f0x58_64 != 0) {
            return;
        }
        v13 = sub_145464e40(v9);
    }
    a1->f0x58_64 = v13;
    if (v13 != 0) {
        return;
    }
    a1->f0x60_8 = 1;
    return;
}
