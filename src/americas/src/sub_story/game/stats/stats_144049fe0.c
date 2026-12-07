#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144049fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/system/system_14006bb80.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/control/control_1406f8640.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c850.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43dd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144049fe0(struct s_144049fe0_0 *a1, uint32_t a2)
{
    struct s_144049fe0_33 *v1;
    struct s_144049fe0_34 *v2, *v5;
    uint64_t v3, v13, v16, v17, v19, v20;
    struct s_144049fe0_35 *v4;
    struct s_144049fe0_36 *v6;
    void *v7, *v15, *v18;
    struct s_144049fe0_37 *v8;
    int32_t v9, v24;
    struct s_144049fe0_38 *v10;
    uint16_t v11, v14;
    struct s_144049fe0_41 *v12;
    uint32_t v21, v22;
    int16_t v23;
    uint8_t local_e8[44];
    uint8_t local_bc[132];

    if (a1->f0x92_16 == 0xffff) {
        return;
    }
    v1 = (struct s_144049fe0_33 *)a1->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x94_8 & 1) == 0) {
        return;
    }
    v2 = (struct s_144049fe0_34 *)a1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)&g_14999e85c;
    v4 = (struct s_144049fe0_35 *)sub_144e8f430((void *)v2 + 16, v3);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_144049fe0_34 *)a1->f0x20_64;
    v6 = (struct s_144049fe0_36 *)sub_144e4c850(v5->f0x58_32, v5->f0x84_8);
    if (v6 == NULL) {
        return;
    }
    v7 = (void *)sub_144e3bfa0(v1);
    v8 = (struct s_144049fe0_37 *)sub_144e8f430(v7, *(uint32_u *)&g_14999af8c);
    if (v8 == NULL) {
        return;
    }
    v9 = (int16_t)a1->f0x92_16;
    if (v8->f0x20_16 <= v9) {
        return;
    }
    v10 = *(ptr_u *)(v8->f0x18_64 + ((uint64_t)(uint32_t)v9 << 3));
    if (v10 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_bc[100] = v256(0, 0, 0, 0);
        *(v256_u *)&local_bc[68] = v256(0, 0, 0, 0);
        *(v256_u *)&local_bc[36] = v256(0, 0, 0, 0);
        *(v256_u *)&local_bc[4] = v256(0, 0, 0, 0);
    }
    v11 = v4->f0x38_16;
    if (v11 == 0) {
        return;
    }
    v12 = (struct s_144049fe0_41 *)v4->f0x30_64;
    v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
    while (v12->f0x10_32 != a2) {
        if (v13 == 24) {
            return;
        }
        v12 = (void *)v12 + 24;
        v13 = v13 - 24;
    }
    v14 = v12->f0x8_16;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)v12->f0x0_64;
    v16 = (uint32_t)v14 << 3;
    v17 = 0;
    do {
        v18 = v15 + v17;
        if (*(uint8_t *)(v18 + 4) != 1) goto continue_b23;
        v19 = sub_14006bb80(v6->f0x20_64, v6->f0x34_16, *(uint32_u *)v18);
        if ((uint16_t)v19 != 0xffff) {
            v20 = (uint64_t)local_e8 + ((uint64_t)((uint32_t)(int16_t)v19 >> 5) << 2) + 48;
            *(uint32_u *)v20 = *(uint32_u *)v20 | ((uint32_t)1 << ((uint8_t)v19 & 0x1f));
        }
    continue_b23:
        v17 = v17 + 8;
    } while (v16 != v17);
    if ((*(uint32_u *)&local_bc[8] | *(uint32_u *)&local_bc[4]) == 0) {
        if (eq1_256(or256(*(v256_u *)&local_bc[44], *(v256_u *)&local_bc[12]), v256(0, 0, 0, 0))) {
            if ((uint8_t)~movemask32x8(v_eq32x8(*(v256_u *)&local_bc[76], v256(0, 0, 0, 0))) == 0) {
                if ((uint8_t)(movemask32x4(v_eq32x4(*(uint128_u *)&local_bc[108], 0)) ^ 0xf) == 0 && *(uint32_u *)&local_bc[124] == 0 && *(uint32_u *)&local_bc[128] == 0) {
                    return;
                }
            }
        }
    }
    if ((int32_t)v10->f0x1d4_32 < 1) {
        return;
    }
    v21 = 0;
    do {
        v22 = *(uint32_u *)(sub_144da1090(v10, v21, local_bc) + 28);
        v23 = (uint16_t)sub_1400b8cd0(v6->f0x20_64, v6->f0x34_16, v10->f0x18_64, v22);
        if ((*(uint32_u *)(local_e8 + ((uint64_t)((uint32_t)v23 >> 5) << 2) + 48) >> ((uint32_t)(uint16_t)v23 & 0x1f)) & 1) {
            sub_144f43dd0(v10, v21);
        } else {
            sub_140007d30(v10, v21);
        }
        v24 = v21 + 1;
        v21 = v24;
    } while ((int32_t)v21 < (int32_t)v10->f0x1d4_32);
    return;
}
