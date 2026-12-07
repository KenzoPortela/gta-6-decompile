#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1419c2070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415256b0.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/network/network_145884530.h"

void sub_1419c2070(struct s_1419c2070_0 *a1, struct s_1419c2070_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_1419c2070_32 *v1;
    struct s_1413183d0_1 *v2;
    uint32_t v3, v5, v7, v9, v10, v13, v15, v16, v17, v21, v22, v23, v24, v25;
    struct s_1419c2070_33 *v4;
    void *v6, *v11, *v14, *v18;
    uint128_t v8, v12;
    struct s_144e4e3b0_3 *v19;
    struct s_1453de340_3 *v20;
    uint32_t local_60;
    uint32_t local_5c;

    if ((uint8_t)sub_1419c1f10(a1) == 0) {
        return;
    }
    if ((a1->f0x0_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_1419c2070_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1413183d0_1 *)sub_145884530(a1->f0x4_32);
    sub_141316e80(v1, &local_60, v2);
    v3 = local_60;
    if (v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)&g_14ab73ae8;
    v5 = v4->f0x20_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v4->f0x28_64;
    v7 = v5 - 1;
    v8 = (uint8_t)v3 & 0x7f;
    v9 = v3 >> 7;
    for (;;) {
        v10 = v9 & v7;
        v11 = v6 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint32_u *)(v14 + (v16 << 4)) != v3) goto continue_1419c2158;
                v17 = (v10 << 4) | v16;
                if (v17 == -1) {
                    return;
                }
                v18 = v6 + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 20;
                sub_141318400(v1, &local_60, 0);
                v19 = (struct s_144e4e3b0_3 *)sub_1403854c0(v18, &local_60);
                if (v19 == NULL) {
                    return;
                }
                sub_1413183d0(&local_60, v2);
                sub_141525850(&local_5c, v1, v2, 0, 0);
                v20 = (struct s_1453de340_3 *)sub_1402a23d0(local_5c, local_60);
                if (v20 == NULL) {
                    return;
                }
                if (!(as_f32((uint32_t)a4) >= 0.0f)) {
                    a4 = v1->f0x88_32;
                }
                sub_14025cea0(a2->f0x50_64, a1->f0x30_32, 1);
                sub_140b9df60(a2->f0x50_64, a1->f0x38_32, v19);
                sub_140a0d870(a2->f0x50_64, a1->f0x3c_32, v20);
                sub_14042fa70(a2->f0x50_64, a1->f0x44_32, a4);
                sub_14042fa70(a2->f0x50_64, a1->f0x48_32, a3);
                v21 = a1->f0x4c_32;
                v22 = v1->f0xc0_32 & 0x40;
                a1->f0x0_16 = (a1->f0x0_32 & 0xffffffbf) | v22;
                sub_14025cea0(a2->f0x50_64, v21, (uint8_t)(v22 >> 6));
                v23 = a1->f0x0_32;
                if ((v23 >> 11) & 1) {
                    sub_14025cea0(a2->f0x50_64, 0xe58705e5, 1);
                    v24 = a1->f0x0_16;
                } else {
                    v24 = v23;
                }
                a1->f0x0_16 = v24 | 1;
                return;
            continue_1419c2158:
                v25 = (v15 - 1) & v15;
                v15 = v25;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return;
}
