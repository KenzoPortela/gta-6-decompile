#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142093f40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_140b385b0.h"
#include "americas/src/sub_story/game/scene/scene_143d0ac50.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_142093f40(uint64_t a1, uint128_t a2)
{
    void *v1, *v8, *v12, *v18, *v19;
    struct s_142093f40_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v10, v11, v13, v14, v15, v22;
    uint128_t v9, v21;
    struct s_142093f40_34 *v16;
    uint64_t v17;
    struct s_1400746e0_0 *v20;
    uint32_t local_3c;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = (struct s_142093f40_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    v3 = *(uint32_u *)(*(uint64_u *)&g_146dc9d98 + 104);
    v4 = v2->f0x30_32 - 1;
    v5 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (void *)v2->f0x38_64;
    v9 = (uint8_t)v7 & 0x7f;
    v10 = v7 >> 7;
    for (;;) {
        v11 = v10 & v4;
        v12 = v8 + (uint64_t)v11 * 144;
        v13 = movemask8x16(v_eq8x16(v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), *(uint128_u *)v12));
        if (v13 == 0) goto continue_142093fef;
        v14 = (uint16_t)v13;
        do {
            v15 = ctz32(v14);
            if (*(uint32_u *)(v12 + ((uint64_t)v15 << 3) + 16) != v3) goto continue_142093fe8;
            v16 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v8 + (uint64_t)(((v11 << 4) | v15) >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20) << 3));
            if (v16->f0xa0_16 == 0) {
                return;
            }
            v17 = 0;
            for (;;) {
                v18 = (void *)v16->f0x98_64;
                local_3c = 0xffffffff;
                v19 = v18 + (v17 << 3);
                if (*(uint32_u *)v19 != 0) {
                    v20 = (struct s_1400746e0_0 *)VCALL(v1, 21)(v1);
                    if ((uint8_t)sub_1400746e0(v20, *(uint32_u *)v19, &local_3c) != 0) {
                        v21 = sub_143d0ae00(*(uint8_t *)(v19 + 4), a2);
                        sub_140b388f0(v1, local_3c, v21, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
                    }
                }
                v17 = v17 + 1;
                if (v17 >= v16->f0xa0_16) break;
            }
            return;
        continue_142093fe8:
            v22 = (v14 - 1) & v14;
            v14 = v22;
        } while (v14 != 0);
    continue_142093fef:
        v10 = v11 + 1;
    }
}
