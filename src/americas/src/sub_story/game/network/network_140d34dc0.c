#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d34dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_1400882c0.h"
#include "americas/src/sub_story/game/peds/peds_145173f60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140d34dc0(void)
{
    sub_140d34dd0();
    return 1;
}

void sub_140d34dd0(void)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v9, v14, v15, v17;
    struct s_140d34dd0_33 *v5;
    struct s_140d34dd0_34 *v6;
    struct s_140d34dd0_35 *v7;
    struct s_145173f60_0 *v8;
    uint128_t v10, v11, v12, v13;
    uint8_t v16, v18, v19, v20;
    uint8_t local_d8[62];
    uint8_t local_9a[2];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1499f71dc;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499f71e0;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = (struct s_140d34dd0_34 *)v5->f0x110_64;
        if (v6 != NULL && v6->f0x150_8 != 0) goto continue_b14;
        v7 = (struct s_140d34dd0_35 *)v5->f0x28_64;
        if (v7 == NULL || v7->f0x138_8 != 8) goto continue_b14;
        if (v7->f0x8_64 == 0) goto continue_b14;
        v8 = (struct s_145173f60_0 *)v5->f0xe0_64;
        if (v8 == NULL) {
            v7->f0x2d1_16 = 3855;
        } else {
            v9 = VCALL(v7, 49)(v7, &local_98, &local_58);
            v10 = VCALL(v7, 48)(v7);
            v11 = local_58;
            *(float_u *)(local_d8 + ((uint64_t)(uint32_t)v9 << 2) + 64) = as_f32((uint32_t)v10) * (float)(int64_t)(uint64_t)v5->f0xe8_32;
            v12 = local_98;
            local_68 = v11;
            v13 = *(uint128_t *)&g_1477d8cf0;
            local_78 = v12;
            local_88 = v13;
            sub_145173f60(v8, local_9a, (uint32_t)v9 + 1, &local_88, &local_78, &local_68);
            v14 = (uint64_t)local_d8 + ((uint32_t)v9 >> 3);
            v15 = v14 + 63;
            v16 = *(uint8_t *)v15;
            v17 = v14 + 62;
            v18 = (uint32_t)1 << ((uint8_t)v9 & 7);
            *(uint8_t *)v17 = *(uint8_t *)v17 | v18;
            *(uint8_t *)v15 = ((-(int32_t)(((uint32_t)v16 >> ((uint32_t)v9 & 7)) & 1) ^ v16) & v18) ^ v16;
            v7->f0x2d1_16 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v19 = *(uint8_t *)local_9a;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v19 = *(uint8_t *)local_9a;
            }
            v20 = *(uint8_t *)&local_9a[1];
            v7->f0x2d1_8 = v19;
            v7->f0x2d2_8 = v20;
        }
    continue_b14:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
