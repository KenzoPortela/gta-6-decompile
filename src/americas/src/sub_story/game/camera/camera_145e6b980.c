#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e6b980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_143c706a0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e6b980(struct s_145e6b980_0 *a1, uint8_t a2, uint64_t a3)
{
    uint64_t rdi;
    struct s_145e6b980_34 *v1;
    struct s_145e6b980_35 *v2;
    struct s_140668f90_0 *v3;
    uint8_t v4;
    struct s_145e6b980_36 *v5;
    struct s_145e6b980_37 *v6;
    struct s_140668f90_0 *v7;
    uint64_t v8;
    uint8_t local_36;
    uint8_t local_35;
    uint8_t local_34[28];

    *(uint32_u *)local_34 = 0;
    *(uint64_u *)&local_34[7] = 0;
    *(uint64_u *)&local_34[13] = 0;
    *(uint8_t *)&local_34[21] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        a3 = (uint32_t)a3;
        sub_1455db994();
        rdi = a3;
    }
    *(uint32_u *)&local_34[24] = 1;
    *(uint16_u *)&local_34[4] = 0;
    *(uint16_u *)&local_34[14] = 257;
    *(uint16_u *)&local_34[11] = 256;
    *(uint8_t *)&local_34[6] = a3;
    v1 = (struct s_145e6b980_34 *)sub_140a4c220(a1, local_34);
    if (v1 == NULL) {
        if (a2 != 0) {
            rdi = 0;
            return rdi;
        }
    } else {
        v2 = (struct s_145e6b980_35 *)v1->f0x78_64;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_140668f90_0 *)v2->f0x28_64;
        }
        v4 = (uint32_t)sub_140668f90(v3) == 3;
        rdi = (rdi & 0xffffffffffffff00) | v4;
        if ((a2 | v4) != 0) {
            return rdi;
        }
    }
    v5 = (struct s_145e6b980_36 *)sub_144da10f0(a1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_145e6b980_37 *)sub_144f3ea40(v5->f0x650_64, 346);
        if (v6 != NULL) {
            v7 = (struct s_140668f90_0 *)sub_143c706a0(v6->f0x140_32);
            if (v7 != NULL) {
                v8 = sub_140668f90(v7);
                rdi = (rdi & 0xffffffffffffff00) | 1;
                if ((uint32_t)v8 == 3) {
                    return rdi;
                }
            }
        }
    }
    local_35 = 0;
    local_36 = 0;
    if ((uint8_t)sub_140a37870(a1, &local_35, &local_36, 0) == 0) {
        rdi = 0;
        return rdi;
    }
    rdi = (rdi & 0xffffffffffffff00) | 1;
    if (sub_140d149e0(a1, local_35, local_36, 1, 1, 0) != 0) {
        return rdi;
    }
    rdi = 0;
    return rdi;
}
