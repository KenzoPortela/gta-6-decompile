#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/audio/audio_1404b7ee0.h"
#include "americas/src/sub_story/game/audio/audio_1404b7f90.h"
#include "americas/src/sub_story/game/audio/audio_144db8680.h"
#include "americas/src/sub_story/game/audio/audio_144db86a0.h"

int8_t sub_1404b7d40(struct s_1404b7df0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a5;
    v2 = a6;
    local_3c = 0;
    local_40 = 0;
    sub_1404b7dc0(a4, &local_3c, &local_40);
    return sub_1404b7df0(a1, a2, a3, local_3c, local_40, v1, v2);
}

void sub_1404b7dc0(uint128_t a1, void *a2, void *a3)
{
    uint128_t v1;

    v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a1)), u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), a1);
    if (as_f32((uint32_t)a1) >= 0.0f) {
        a1 = 0x7f7fffff;
    }
    *(uint32_u *)a2 = v1;
    *(uint32_u *)a3 = a1;
    return;
}

int8_t sub_1404b7df0(struct s_1404b7df0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    struct s_1404b7df0_32 *v1;
    uint64_t v2;
    uint8_t v3, v5, v11, v12;
    uint128_t v4, v9;
    uint32_t v6, v7, v10, v13;
    struct s_1404b7df0_33 *v8;
    uint128_t local_68;

    v1 = (struct s_1404b7df0_32 *)sub_144db8680(a1->f0x4_32, a1->f0x8_64, a2);
    local_68 = a1->f0x48_64;
    v2 = sub_1404b7ee0(&local_68, v1, a3);
    if (v1->f0x1c_32 == 0) {
        v3 = 1;
    } else {
        v4 = a5;
        v5 = a7;
        v6 = a6;
        v7 = 0;
        for (;;) {
            v8 = (struct s_1404b7df0_33 *)sub_1404b7f90(v1, v7);
            v9 = sub_144db86a0(a1, v8->f0x4_32, v6);
            v10 = v_fcmp_ole32x4(a4, v9) & v_fcmp_ole32x4(v9, v4);
            v11 = (uint8_t)v10 ^ v5;
            v12 = v11;
            if ((v11 & 1) != 0 || v8->f0x8_32 <= (uint32_t)v2) break;
            v13 = v7 + 1;
            if (v13 >= v1->f0x1c_32) {
                v12 = 0;
                break;
            }
            v7 = v13;
        }
        v3 = v12 ^ 1;
    }
    return v3 & 1;
}
