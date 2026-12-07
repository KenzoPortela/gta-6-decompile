#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9f2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_144a9f2a0(struct s_144a9f2a0_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9f2a0_32 *v3;
    uint32_t v4, v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v24;
    struct s_144a9f2a0_33 *v5;
    void *v12, *v16;
    uint128_t v13, v17;
    struct s_144a9f2a0_35 *v22;
    struct s_144ec2da0_0 *v23;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144a9f2a0_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144a9f2a0_33 *)sub_144fe37f0(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x30_32;
    if (v6 == 0) {
        return;
    }
    v7 = v6 - 1;
    v8 = *(uint32_u *)(*(uint64_u *)&g_146dc9d60 + 104);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (void *)v5->f0x38_64;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & v7;
        v16 = v12 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_144a9f375;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return;
                }
                v22 = *(ptr_u *)(v5->f0x28_64 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3));
                if (v22 == NULL) {
                    return;
                }
                v23 = (struct s_144ec2da0_0 *)sub_144ec2d10(v4);
                if (v23 == NULL || v22->f0x18_8 != 1) {
                    return;
                }
                sub_143d1f340(v23, a2); return;
            continue_144a9f375:
                v24 = (v19 - 1) & v19;
                v19 = v24;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
        v14 = v15 + 1;
    }
    return;
}
