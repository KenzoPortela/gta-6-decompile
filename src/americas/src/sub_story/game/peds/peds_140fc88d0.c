#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fc88d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

uint64_t sub_140fc88d0(struct s_140fc88d0_0 *a1, struct s_140fc88d0_1 *a2)
{
    struct s_140fc88d0_32 *v1;
    uint64_t v2, v3, v5, v8, v9, v11, v12, v13;
    uint128_t v4;
    uint32_t v6;
    void *v7;
    struct s_140fc88d0_33 *v10;
    uint8_t local_78[45];

    v1 = (struct s_140fc88d0_32 *)sub_1450aae20(a1->f0xc4_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    *(uint32_u *)&local_78[40] = 0xffffffff;
    *(ptr_u *)&local_78[8] = a1;
    *(uint64_u *)&local_78[16] = a1->f0x10_64;
    *(uint128_u *)&local_78[24] = *(uint128_u *)((void *)a1 + 32);
    *(uint8_t *)&local_78[44] = 1;
    *(uint32_u *)local_78 = 1;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    if (v2 == 0) {
        ((fn_t)v3)(local_78);
    } else {
        ((fn_t)v3)(v2, local_78);
    }
    v1 = (struct s_140fc88d0_32 *)sub_1404e88b0(a1->f0x78_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v4 = ((uint128_t (*)(FD_ANYARGS))sub_1404e89c0)(a1,   &v5);
    v6 = v1->f0x4_32;
    if (v6 == 0) {
        return v5;
    }
    v7 = (void *)v1->f0x8_64;
    v8 = 0;
    v9 = (uint64_t)v6 << 3;
    for (;;) {
        v10 = *(ptr_u *)(v7 + (v8 << 3));
        v1 = (struct s_140fc88d0_32 *)sub_1404ea970(a1, (uint32_t)v8);
        if ((uint8_t)(uint64_t)v1 == 0) {
            if (!(as_f32((uint32_t)v4) >= v10->f0x4_f32)) goto L_b10;
            if (!(v10->f0x8_f32 > as_f32((uint32_t)v4))) goto L_b10;
        }
        *(uint32_u *)local_78 = 5;
        *(uint32_u *)&local_78[40] = v8;
        v11 = a2->f0x0_64;
        v12 = a2->f0x8_64;
        if (v11 == 0) {
            v1 = (struct s_140fc88d0_32 *)((fn_t)v12)(local_78, (uint32_t)v8);
        } else {
            v1 = (struct s_140fc88d0_32 *)((fn_t)v12)(v11, local_78);
        }
    L_b10:
        v8 = v8 + 1;
        v13 = v9 - 8;
        if (v9 == 8) break;
        v9 = v13;
    }
    return (uint64_t)v1;
}
