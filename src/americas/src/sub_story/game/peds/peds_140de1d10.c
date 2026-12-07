#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140de1d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/network/network_140d34dc0.h"
#include "americas/src/sub_story/game/audio/audio_144ef3620.h"
#include "americas/src/sub_story/game/audio/audio_145070530.h"
#include "americas/src/sub_story/game/peds/peds_145173f60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140de1d10(void)
{
    sub_140de1d20();
    return 1;
}

void sub_140de1d20(void)
{
    uint32_t v1, v10;
    void *v2;
    uint64_t v3, v4, v9, v18, v19, v21;
    struct s_140de1d20_33 *v5;
    struct s_140de1d20_34 *v6;
    uint8_t v7, v20, v22, v23, v24;
    struct s_145173f60_0 *v8;
    struct s_140de1d20_35 *v11;
    uint128_t v12, v13, v14, v16, v17;
    float v15;
    uint8_t local_d8[62];
    uint8_t local_9a[2];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_1499f71b4;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1499f71b8;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if ((v5->f0x94_8 & 3) != 0) goto continue_b3;
        v6 = (struct s_140de1d20_34 *)v5->f0x28_64;
        if (v6 == NULL) goto continue_b3;
        v7 = v6->f0x138_8;
        if (v7 != 27 && v7 != 6) goto continue_b3;
        if (v6->f0x8_64 == 0) goto continue_b3;
        v8 = (struct s_145173f60_0 *)v5->f0xe0_64;
        if (v8 == NULL) {
            v6->f0x2d1_16 = 3855;
        } else {
            v9 = VCALL(v6, 49)(v6, &local_78, &local_58);
            v10 = v5->f0xec_32;
            v11 = (struct s_140de1d20_35 *)sub_144ef3620(v10);
            if (v11 == NULL || v11->f0x24_8 == 0) {
                v12 = local_78;
                v13 = *(uint128_t *)&g_1477d8cf0;
                local_88 = local_58;
                local_98 = v12;
                local_68 = v13;
                sub_145173f60(v8, local_9a, (uint32_t)v9 + 1, &local_68, &local_98, &local_88);
            } else {
                v14 = sub_145070530(v10, v6->f0x328_32);
                v15 = as_f32((uint32_t)v14) + v6->f0x334_f32;
                local_88 = local_58;
                v16 = *(uint128_t *)&g_1477d8cf0;
                *(float_u *)(local_d8 + ((uint64_t)(uint32_t)v9 << 2) + 96) = v15;
                v17 = local_78;
                local_68 = v16;
                local_98 = v17;
                sub_145173f60(v8, local_9a, (uint32_t)v9 + 1, &local_68, &local_98, &local_88);
                v18 = (uint64_t)local_d8 + ((uint32_t)v9 >> 3);
                v19 = v18 + 63;
                v20 = *(uint8_t *)v19;
                v21 = v18 + 62;
                v22 = (uint32_t)1 << ((uint8_t)v9 & 7);
                *(uint8_t *)v21 = *(uint8_t *)v21 | v22;
                *(uint8_t *)v19 = ((-(int32_t)(((uint32_t)v20 >> ((uint32_t)v9 & 7)) & 1) ^ v20) & v22) ^ v20;
            }
            v6->f0x2d1_16 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v23 = *(uint8_t *)local_9a;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v23 = *(uint8_t *)local_9a;
            }
            v24 = *(uint8_t *)&local_9a[1];
            v6->f0x2d1_8 = v23;
            v6->f0x2d2_8 = v24;
        }
    continue_b3:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
