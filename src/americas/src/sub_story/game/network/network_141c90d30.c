#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c90d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/control/control_14308c650.h"
#include "americas/src/sub_story/game/scene/scene_14308c770.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"

void sub_141c90d30(void *a1, uint16_t a2, struct s_141c90d30_2 *a3, struct s_141c90d30_3 *a4)
{
    uint64_t v1, v2, v15, v17, v20, v26, v28;
    uint32_t v3, v5, v6, v7, v10, v12, v13, v19, v24;
    struct s_141c90d30_32 *v4;
    void *v8, *v9, *v14, *v23, *v27, *v30;
    struct s_141c90d30_33 *v11;
    struct s_144d9e2f0_0 *v16;
    uint8_t v18, v21, v29;
    uint16_t v22;
    struct s_141c90d30_34 *v25;
    uint8_t local_59;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if (a3->f0x0_32 != 0x16ec8ad0) {
        return;
    }
    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 2;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(a1 + v2);
        if (v3 == 0x1ffff) goto continue_b4;
        v4 = *(ptr_u *)&g_14ab83d70;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff) goto continue_b4;
        v7 = v4->f0x30_32;
        if ((v6 & v7) != v7) goto continue_b4;
        v8 = (void *)v4->f0x0_64;
        if (v8 == NULL) goto continue_b4;
        v9 = v8 + v5 * v4->f0x8_32;
        v10 = *(uint32_u *)(v9 + 348);
        if (v10 == 0x1ffff) goto continue_b4;
        v11 = *(ptr_u *)&g_14abbe2e8;
        v12 = v10 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b4;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_b4;
        v15 = v12 * v11->f0x8_32;
        local_50 = (uint64_t)a1;
        v16 = (struct s_144d9e2f0_0 *)a3->f0x8_64;
        local_58 = (uint64_t)a3;
        v17 = sub_144d9e2f0(v16, 0x16ec8ad0);
        sub_144debac0(&local_48, v17);
        v18 = (uint8_t)sub_144f21480(local_48, (v17 & 0xffffffffffffff00) | 1);
        local_59 = v18;
        if (v18 != 0) {
            sub_14308c650(v9, a4);
        }
        v19 = a4->f0x9c_32;
        if ((uint8_t)sub_144e52860(v19) == 0) {
            v20 = sub_144e725b0(v19);
            v21 = v20;
            v22 = (uint32_t)(uint8_t)v20 << 8;
        } else {
            v21 = 1;
            v22 = 256;
        }
        v23 = v14 + v15;
        v24 = *(uint32_u *)(v23 + 156);
        if ((uint8_t)sub_1451a3820(v24) == 0) {
            v25 = (struct s_141c90d30_34 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v23, 34, 0, 1, 5);
            a3 = (struct s_141c90d30_2 *)local_58;
            a1 = (void *)local_50;
            if (v25 != NULL) {
                v26 = v25->f0x70_64;
                v27 = (void *)(((uint64_t)v25 + 31) & 0xfffffffffffffff0);
                if (v26 != 0) {
                    ((fn_t)v26)(v27, __noarg, a3, a4);
                    a1 = (void *)local_50;
                    a3 = (struct s_141c90d30_2 *)local_58;
                }
                if (v27 != NULL) {
                    *(uint16_u *)v27 = v22 | (uint32_t)local_59;
                    *(ptr_u *)(v27 + 8) = v23;
                }
                v25->f0x60_64 = (uint64_t)sub_14308c770;
                v25->f0x68_64 = (uint64_t)sub_1408d04c0;
                v25->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v28 = sub_140a0aa60(v24);
            v29 = local_59;
            v30 = (void *)(v28 + 680);
            if (*(uint8_t *)v30 != v29) {
                *(uint8_t *)v30 = v29;
            }
            a3 = (struct s_141c90d30_2 *)local_58;
            a1 = (void *)local_50;
            if (v21 != 0) {
                *(uint8_t *)(v28 + 688) = 1;
            }
        }
    continue_b4:
        v2 = v2 + 4;
    } while (v1 != v2);
    return;
}
