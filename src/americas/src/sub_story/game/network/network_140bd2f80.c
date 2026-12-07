#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140bd2f80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/audio/audio_140bed7f0.h"
#include "americas/src/sub_story/game/audio/audio_140bed810.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

void *sub_140bd2f80(struct s_140bd2f80_0 *a1, uint8_t a2)
{
    struct s_140bd2f80_32 *v1;
    uint32_t v2, v11, v13;
    struct s_144ec2da0_0 *v3;
    uint128_t v4, v6;
    uint64_t v5, v7, v12;
    struct s_140bd2f80_33 *v8;
    uint8_t v9;
    void *v10, *v14;
    uint64_t local_30;

    v1 = (struct s_140bd2f80_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1->f0x9c_32;
    if (sub_144eb3750(v2) != (uint64_t)a1) {
        return NULL;
    }
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v2);
    if (v3 != NULL) {
        v4 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v3,   &v5);
        if (!(0.1f >= f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4)))) {
            if (a2 != 0) {
                return (void *)((v5 & 0xffffffffffffff00) | 1);
            }
            v6 = ((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v3,   &v7);
            return (void *)((v7 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v6) > 0.0f));
        }
    }
    v8 = (struct s_140bd2f80_33 *)sub_1450718b0(a1, 1);
    if (v8 == NULL) {
        return NULL;
    }
    v9 = v1->f0xfa_8;
    if (a2 != 0) {
        v10 = (void *)v8 + ((uint64_t)(uint32_t)sub_140bed7f0(v9) << 2);
        sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_30, *(uint16_u *)(v10 + 0x2a50), *(uint8_t *)(v10 + 0x2a52));
        v11 = *(uint32_u *)&g_14a9b3f50;
        v12 = sub_1452d2970(sub_14501bc50(local_30), 0, 0.5f, v11);
        if ((uint8_t)v12 != 0) {
            return (void *)((v12 & 0xffffffffffffff00) | 1);
        }
        v13 = v11;
    } else {
        v13 = *(uint32_u *)&g_14a9b3f50;
    }
    v14 = (void *)v8 + ((uint64_t)(uint32_t)sub_140bed810(v9) << 2);
    sub_14501bda0(v8->f0x308_64, v8->f0x2a45_8, &local_30, *(uint16_u *)(v14 + 0x2a50), *(uint8_t *)(v14 + 0x2a52));
    return sub_1452d2970(sub_14501bc50(local_30), 0, 0.5f, v13);
}
