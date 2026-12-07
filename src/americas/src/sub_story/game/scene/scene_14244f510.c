#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14244f510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/text/text_141beb230.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void sub_14244f510(struct s_14244f510_0 *a1)
{
    uint32_t v1, v4, v5, v6, v15, v18, v19;
    uint64_t v2, v8, v12, v16;
    struct s_14244f510_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11;
    struct s_1404cc440_0 *v13;
    struct s_14244f680_0 *v14;
    struct s_14244f510_33 *v17;
    struct s_1450bc1b0_1 *v20;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0xc_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) == 0) {
        v14 = (struct s_14244f680_0 *)sub_1452cd000(v13, 0xbef83f1b);
    } else {
        v14 = (struct s_14244f680_0 *)sub_144dd9c70(v13, 0xbef83f1b);
    }
    if (v14 == NULL) {
        return;
    }
    v15 = a1->f0x4_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 != 0x1ffff) {
        v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
        if (v17 != NULL) {
            v18 = v17->f0x30_32;
            v19 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            v20 = (struct s_1450bc1b0_1 *)((((v15 >> 22) ^ ((v19 >> 17) & 0x3ff)) | ((v19 & v18) ^ v18)) == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0);
            sub_14244f680(v14, a1->f0x0_32, v20); return;
        }
    }
    v20 = NULL;
    sub_14244f680(v14, a1->f0x0_32, v20); return;
}

void sub_14244f680(struct s_14244f680_0 *a1, float a2, struct s_1450bc1b0_1 *a3)
{
    struct s_1451fcd90_0 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v8;
    uint128_t v7;
    uint64_t local_430;
    uint32_t local_428;
    uint8_t local_420[20];
    uint8_t local_408[16];
    uint8_t local_3f8[16];
    uint8_t local_3e8[890];
    uint8_t local_6e[38];

    if (a1->f0x68_64 == 0) {
        return;
    }
    sub_1452b3070(local_3e8);
    sub_14544b920(local_3e8, 0x8ff7e5a7, a2 + a2, 1);
    sub_1407516f0(a1->f0x80_64, local_3e8);
    *(uint64_u *)local_420 = 0;
    *(uint64_u *)&local_420[8] = 0xffffffff00000000;
    *(uint32_u *)&local_420[16] = 0;
    sub_1453c08a0(local_420, *(uint64_u *)(a1->f0x68_64 + 4));
    v1 = *(ptr_u *)local_420;
    if (v1 == NULL) {
        sub_144de1380(local_6e);
        return;
    }
    v2 = (uint32_t)sub_1451fcdb0(v1);
    if (v2 != 0) {
        v3 = 0;
        v4 = v2 - 1;
        do {
            v5 = (uint32_t)(v3 + v4) >> 1;
            v6 = (uint32_t)sub_1451fcd90(v1, v5);
            if (v6 < 0x86618e11) {
                v3 = v5 + 1;
            } else {
                if (v6 == 0x86618e11) {
                    sub_145213f90(&local_430, v1, *(uint32_u *)&local_420[12], v5);
                    goto L_b11;
                }
                v4 = v5 - 1;
            }
        } while ((int32_t)v3 <= (int32_t)v4);
    }
    local_430 = 0xffffffffffffffff;
L_b11:
    sub_145213ee0(&local_430, &local_428);
    if (local_428 - 1 > 0xfffffffc) {
        sub_144de1380(local_6e);
        return;
    }
    if (a3 == NULL) {
        a3 = *(ptr_u *)&g_14ab56e38;
        v7 = *(uint128_t *)((void *)a3 + 112);
        v8 = (uint64_t)local_408;
    } else {
        v7 = *(uint128_t *)((void *)a3 + 112);
        v8 = (uint64_t)local_3f8;
    }
    *(uint128_t *)v8 = v7;
    sub_144dc3790(v8, local_3e8);
    sub_141beb230(a1, local_430, a3, local_3e8, 1, 0);
    sub_144de1380(local_6e);
    return;
}
