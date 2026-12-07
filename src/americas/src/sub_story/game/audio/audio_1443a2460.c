#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443a2460.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/audio/audio_1404b7ee0.h"
#include "americas/src/sub_story/game/audio/audio_1404b7f90.h"
#include "americas/src/sub_story/game/audio/audio_144db8680.h"
#include "americas/src/sub_story/game/audio/audio_144db86a0.h"

int8_t sub_1443a2460(struct s_1443a24e0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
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
    return sub_1443a24e0(a1, a2, a3, local_3c, local_40, v1, v2);
}

int8_t sub_1443a24e0(struct s_1443a24e0_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint128_t v1, v5, v9;
    uint8_t v2, v11, v12;
    uint32_t v3, v7, v10, v13;
    struct s_1443a24e0_32 *v4;
    uint64_t v6;
    struct s_1443a24e0_33 *v8;
    uint128_t local_68;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = (struct s_1443a24e0_32 *)sub_144db8680(a1->f0x4_32, a1->f0x8_64, a2);
    v5 = sub_144db86a0(a1, v4->f0x4_32, v3);
    if (((uint8_t)(v_fcmp_ole32x4(a4, v5) & v_fcmp_ole32x4(v5, v1)) & 1) != v2) {
        return 0 & 1;
    }
    local_68 = a1->f0x48_64;
    v6 = sub_1404b7ee0(&local_68, v4, a3);
    if (v4->f0x1c_32 < 2) {
        return 0 & 1;
    }
    v7 = 1;
    do {
        v8 = (struct s_1443a24e0_33 *)sub_1404b7f90(v4, v7);
        v9 = sub_144db86a0(a1, v8->f0x4_32, v3);
        v10 = v_fcmp_ole32x4(a4, v9) & v_fcmp_ole32x4(v9, v1);
        v11 = (uint8_t)v10 ^ v2;
        v12 = v11;
        if ((v11 & 1) != 0 || v8->f0x8_32 <= (uint32_t)v6) {
            return v12 & 1;
        }
        v13 = v7 + 1;
        v7 = v13;
    } while (v7 < v4->f0x1c_32);
    return v12 & 1;
}
