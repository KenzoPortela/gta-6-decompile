#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144993de0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/camera/camera_140394890.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/text/text_1403dde50.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/physics/physics_1453e5d50.h"

void sub_144993de0(struct s_144993de0_0 *a1)
{
    struct s_144993de0_32 *v1;
    struct s_144993de0_33 *v2;
    uint32_t v3, v6, v8, v10, v11, v14, v16, v17, v18, v20;
    struct s_144e4e3b0_3 *v4;
    struct s_144993de0_34 *v5;
    void *v7, *v12, *v15, *v19;
    uint128_t v9, v13;
    struct s_1453de340_3 *v21;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = (struct s_144993de0_32 *)sub_1453e5d50(a1->f0x10_64, a1->f0x1a4_32, local_24);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144993de0_33 *)v1->f0x2b0_64;
    if (v2 == NULL) {
        return;
    }
    sub_140394890(v2, &local_28);
    v3 = local_28;
    if (v3 == 0) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)&g_14ab73ae8;
        v6 = v5->f0x20_32;
        if (v6 == 0) {
            v4 = NULL;
        } else {
            v7 = (void *)v5->f0x28_64;
            v8 = v6 - 1;
            v9 = (uint8_t)v3 & 0x7f;
            v10 = v3 >> 7;
            for (;;) {
                v11 = v10 & v8;
                v12 = v7 + (uint64_t)v11 * 272;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v9, v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = v12 + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint32_u *)(v15 + (v17 << 4)) != v3) goto continue_144993e9d;
                        v18 = (v11 << 4) | v17;
                        if (v18 == -1) {
                            v4 = NULL;
                            goto L_b14;
                        }
                        v19 = v7 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 20;
                        sub_1408e52a0(v2, &local_28);
                        v4 = (struct s_144e4e3b0_3 *)sub_1403854c0(v19, &local_28);
                        goto L_b14;
                    continue_144993e9d:
                        v20 = (v16 - 1) & v16;
                        v16 = v20;
                    } while (v16 != 0);
                }
                if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
                v10 = v11 + 1;
            }
            v4 = NULL;
        }
    }
L_b14:
    sub_140019da0(v2->f0x28_32, &local_28);
    v21 = (struct s_1453de340_3 *)sub_1402a23d0(local_28, 0x6f0783f5);
    if (v4 != NULL) {
        sub_144993f50(a1->f0x10_64, v4, v21, v2->f0x20_32); return;
    }
    return;
}

void sub_144993f50(void *a1, struct s_144e4e3b0_3 *a2, struct s_1453de340_3 *a3, uint128_t a4)
{
    struct s_144993f50_32 *v1;

    v1 = (struct s_144993f50_32 *)sub_1403dde50(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14042fa70(v1->f0x50_64, 0xaa61aeb, 0.2f);
    sub_140b9df60(v1->f0x50_64, 0xf51d668c, a2);
    sub_140a0d870(v1->f0x50_64, 0x95ed28de, a3);
    sub_14042fa70(v1->f0x50_64, 0xee02213d, a4);
    sub_140210930(v1->f0x50_64, 0xb7f553a0, 0);
    sub_1402f0750(v1->f0x50_64, 0x76ade6ef); return;
}
