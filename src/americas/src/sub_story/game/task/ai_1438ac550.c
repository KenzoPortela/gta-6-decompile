#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ac550.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_1438ac2e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"

int32_t sub_1438ac550(struct s_1438ac550_0 *a1, struct s_14004dc20_0 *a2, void *a3, uint8_t a4)
{
    struct s_1438ac550_32 *v1;
    uint16_t v2, v19;
    uint32_t v3, v5, v7, v12, v16, v25;
    uint64_t v4, v9, v10, v13, v14, v17, v20, v21, v22, v24;
    int32_t v6;
    uint128_t v8, v18;
    struct s_1438ac550_34 *v11;
    struct s_1438ac550_36 *v15;
    struct s_1438ac550_38 *v23;
    uint8_t local_158[48];
    uint8_t local_128[64];
    uint8_t local_e8[128];

    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1->f0x4c_16;
    *(ptr_u *)&local_158[40] = a3;
    v3 = v1->f0xc_32;
    v4 = v2 - v3;
    if (v2 < v3 || v3 + v1->f0x9c_32 <= v2) {
        v5 = 1;
    } else {
        v6 = *(uint32_u *)(*(uint64_u *)(v1->f0xa0_64 + (v4 << 3)) + 12);
        if (v6 <= 0) {
            v7 = 0;
            v8 = 0;
            goto L_b16;
        }
        v5 = v6;
    }
    v9 = 0;
    v8 = 0;
    v7 = 0;
    v10 = v5;
    do {
        v11 = *(ptr_u *)&g_14ab83d78;
        v12 = v11->f0xc_32;
        v13 = v2 - v12;
        if (v2 < v12 || v12 + v11->f0x9c_32 <= v2) {
            v14 = v2;
        } else {
            v14 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v11->f0xa0_64 + (v13 << 3)) + 16) + v9 + 12);
        }
        if ((uint8_t)sub_1438ac2e0(a1, a2, v14, a4) == 0) goto continue_b15;
        v15 = *(ptr_u *)&g_14ab83d78;
        v16 = v15->f0xc_32;
        v17 = v2 - v16;
        if (v2 < v16 || v16 + v15->f0x9c_32 <= v2) {
            v18 = 0x3f800000;
            v19 = v2;
        } else {
            v20 = *(uint64_u *)(*(uint64_u *)(v15->f0xa0_64 + (v17 << 3)) + 16) + v9;
            v18 = *(uint32_u *)(v20 + 16);
            v19 = *(uint16_u *)(v20 + 12);
        }
        v21 = (int32_t)v7;
        *(uint16_u *)(local_158 + (v21 << 1) + 48) = v19;
        *(uint32_u *)(local_158 + (v21 << 2) + 112) = v18;
        v8 = insert128(v18, as_u32(as_f32((uint32_t)v18) + as_f32((uint32_t)v8)), 0, 32);
        v7 = v7 + 1;
    continue_b15:
        v9 = v9 + 24;
        v10 = v10 - 1;
    } while (v10 != 0);
L_b16:
    v22 = sub_14075b7e0(local_128, local_e8, v7, v8);
    v23 = *(ptr_u *)&g_14ab83d78;
    v24 = sub_144f1ba10(v23->f0xc_32, v23->f0x9c_32, (uint16_t)v22, 0, 0);
    v25 = v24;
    if ((uint8_t)v24 != 0) {
        *(uint16_u *)*(uint64_u *)&local_158[40] = v22;
    }
    return v25;
}
