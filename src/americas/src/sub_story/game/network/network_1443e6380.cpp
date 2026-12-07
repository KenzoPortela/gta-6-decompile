#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1443e6380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d480.h"
#include "americas/src/sub_story/game/network/network_1443e6310.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/network/network_1452d99a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_146620f50::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rbp;
    struct s_1443e6380_33 *v1;
    struct s_1452d99a0_0 *v2;
    uint64_t v3, v6;
    struct s_1443e6380_34 *v4;
    struct s_1443e6380_35 *v5;
    struct s_1443e6380_36 *v7;
    uint32_t local_2c;

    v1 = (struct s_1443e6380_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1452d99a0_0 *)sub_144f3a1d0(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbp);
        }
        v4 = (struct s_1443e6380_34 *)sub_144f3a100(v2, 0, 0);
        if (v4 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbp);
        }
        v5 = (struct s_1443e6380_35 *)v4->f0x28_64;
        if (v5 == NULL) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbp);
        }
        if (v5->f0x4_32 != 1) {
            v3 = 0;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbp);
        }
        if (this->f0x14_8 != 0) {
            v3 = 0;
        } else {
            v6 = sub_14109d480(v1, 0, 0);
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v6 != 0) {
                rbp = 0;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbp);
            }
            rbp = 0;
        }
        if (this->f0x15_8 != 0) {
            v3 = (v3 & 0xffffffffffffff00) | 1;
            rbp = (rbp & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbp);
        }
        v7 = (struct s_1443e6380_36 *)v4->f0x10_64;
        if (((v7 == NULL) | ((uint8_t)sub_1450aae20(v4->f0xc4_32) ^ 1)) != 0 || v7->f0x4_32 == 1) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_2c = 32;
            if ((uint8_t)sub_1452d99a0(v2, 6, &local_2c) == 0) {
                v3 = (v3 & 0xffffffffffffff00) | 1;
                rbp = (rbp & 0xffffffffffffff00) | 1;
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbp);
            }
        }
        v3 = (v3 & 0xffffffffffffff00) | 1;
        rbp = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)rbp);
    }
    return 0;
}
