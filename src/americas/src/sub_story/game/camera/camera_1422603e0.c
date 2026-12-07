#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1422603e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/script/script_1453d54a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1422603e0(void *a1, struct s_1422603e0_1 *a2)
{
    uint32_t v1, v5, v10;
    uint16_t v2;
    uint8_t v3, v12;
    struct s_1422603e0_35 *v4;
    uint128_t v6, v14;
    struct s_1422603e0_34 *v7;
    uint64_t v8, v15, v16;
    void *v9, *v13, *v17;
    int64_t v11;
    uint8_t local_b8[54];
    uint8_t local_82[2];
    uint64_t local_80;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0xc0_8 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint16_u *)local_82 = 0;
    v1 = a2->f0xd4_32;
    if (v1 == 0) {
        v2 = a2->f0xd0_16;
        v3 = a2->f0xd2_8;
        v4 = (struct s_1422603e0_35 *)sub_144fbd310(1);
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_80, v2, v3);
        v5 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_80), v5,   &v6);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v6 ^ 0x80000000), as_f32((uint32_t)v6)))) {
            *(uint8_t *)local_82 = shl8(1, (uint8_t)(0.0f >= as_f32((uint32_t)v6)));
        }
    } else if (a2->f0xdc_8 == 1 && a2->f0x1a_8 != 0) {
        v7 = (struct s_1422603e0_34 *)sub_144fbd310(1);
        v8 = sub_1441cc760((void *)v7 + 704, v1);
        if (v8 != 0) {
            v9 = (void *)(v8 + 28);
            if (*(int32_u *)v9 >= 1) {
                v10 = *(uint32_u *)&g_14a9b3f50;
                v11 = 0;
                v12 = 0;
                do {
                    v13 = (void *)v7 + ((int64_t)(int32_t)sub_142232aa0(*(uint32_u *)(v8 + (v11 << 2) + 4)) << 2);
                    sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, &local_80, *(uint16_u *)(v13 + 0x2a50), *(uint8_t *)(v13 + 0x2a52));
                    ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_80), v10,   &v14);
                    if (!(1e-6f > f32_max_x86(as_f32((uint32_t)v14 ^ 0x80000000), as_f32((uint32_t)v14)))) {
                        v15 = (uint64_t)local_b8 + ((uint32_t)v11 >> 2) + 54;
                        *(uint8_t *)v15 = *(uint8_t *)v15 | shl8(1, (v12 & 6) | (0.0f >= as_f32((uint32_t)v14)));
                    }
                    v11 = v11 + 1;
                    v12 = v12 + 2;
                } while (v11 < *(int32_u *)v9);
            }
        }
    }
    v16 = sub_142260610(a2, local_82);
    v17 = *(ptr_u *)a1;
    *(uint8_t *)v17 = *(uint8_t *)v17 | (uint8_t)v16;
    return;
}

int8_t sub_142260610(struct s_142260610_0 *a1, void *a2)
{
    uint16_t v1, v2;

    v1 = a1->f0x18_16;
    v2 = *(uint16_u *)a2;
    if (v1 != v2) {
        a1->f0x18_16 = *(uint16_u *)a2;
    }
    return v1 != v2;
}
