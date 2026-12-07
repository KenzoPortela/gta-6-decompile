#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e6d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140997150.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/system/system_141b51600.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/scene/scene_144fb28c0.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_141e6d1d0(uint32_t a1, struct s_141e6d1d0_1 *a2)
{
    uint32_t v1, v3, v4, v8, v15, v19, v20, v28, v29;
    struct s_141e6d1d0_32 *v2;
    void *v5, *v6, *v7, *v23, *v24;
    struct s_141e6d1d0_33 *v9;
    uint64_t v10, v16, v17, v18, v22;
    uint8_t v11, v13, v25;
    struct s_142d92c70_0 *v12;
    struct s_141e6d1d0_34 *v14;
    struct s_141e6d1d0_38 *v21;
    struct s_1407e3090_0 *v26;
    struct s_141e6d1d0_37 *v27;
    uint8_t local_d0[8];
    uint8_t local_c8[12];
    uint8_t local_b8[60];
    uint8_t local_78[18];
    uint8_t local_58[32];

    v1 = a2->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    v8 = *(uint32_u *)v7;
    if ((uint8_t)sub_145044930(*(uint8_t *)(v6 + 48), v8) != 0) {
        return;
    }
    v9 = (struct s_141e6d1d0_33 *)sub_140997150(a1, v6, a2->f0x68_32);
    if ((uint8_t)sub_1433a96b0(v6, v9) == 0) {
        return;
    }
    if (v9->f0x44_32 != 0) {
        v10 = 0;
        v11 = 0;
        do {
            v12 = (struct s_142d92c70_0 *)sub_1450f21c0(*(uint32_u *)v7);
            v13 = v11 | (uint8_t)sub_142d92c70(v12, *(uint32_u *)(v9->f0x48_64 + (v10 << 2)));
            v10 = v10 + 1;
            v11 = v13;
        } while (v10 < v9->f0x44_32);
        if ((v13 & 1) != 0) {
            v14 = *(ptr_u *)&g_14abb6918;
            v15 = (uint32_t)(((uint64_t)v6 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_58 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
            *(ptr_u *)local_b8 = local_58;
            *(ptr_u *)&local_b8[8] = (void *)sub_1433aaf40;
            *(ptr_u *)&local_b8[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_b8);
        }
    }
    *(uint32_u *)&local_b8[56] = 0;
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0xffffff;
    *(uint64_u *)local_b8 = a2->f0x0_64;
    *(uint32_u *)&local_b8[8] = v9->f0x6c_32;
    *(uint128_t *)&local_b8[32] = *(uint128_t *)((void *)a2 + 48);
    *(uint128_t *)&local_b8[16] = *(uint128_t *)((void *)a2 + 64);
    *(uint32_u *)&local_b8[48] = a2->f0xc_32;
    *(uint32_u *)&local_b8[52] = a1;
    sub_1433a8c30(a2, local_d0);
    if (*(uint32_u *)local_d0 == 0) {
        sub_14016a100(local_58, v6, 0x34c53e77);
        v16 = *(uint64_u *)local_58;
    } else {
        v16 = *(uint64_u *)local_d0;
    }
    v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
    if (*(uint16_u *)(v17 + 8) == (uint16_t)(v16 >> 16)) {
        v18 = *(uint64_u *)v17;
        if (v18 != 0) {
            VCALL(v6, 34)(v6, local_78, v18, v16);
            *(uint128_t *)local_58 = *(uint128_u *)local_78;
            VCALL(v6, 33)(v6, local_c8, local_58);
            goto L_b18;
        }
    }
    *(uint64_u *)local_78 = 0;
    *(uint32_u *)&local_78[8] = 0xffffff;
L_b18:
    *(uint16_u *)&local_78[16] = (uint16_t)(v16 >> 48);
    sub_141b51600(local_b8);
    v19 = *(uint32_u *)&local_b8[52];
    v20 = *(uint32_u *)v7;
    if ((uint8_t)sub_144fb28c0(v20) == 0) {
        v21 = (struct s_141e6d1d0_38 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v6, 0x20009, 0, 1, 5);
        if (v21 == NULL) {
            return;
        }
        v22 = v21->f0x70_64;
        v23 = (void *)(((uint64_t)v21 + 31) & 0xfffffffffffffff0);
        if (v22 != 0) {
            ((fn_t)v22)(v23);
        }
        if (v23 != NULL) {
            *(uint64_u *)v23 = (uint64_t)v19 | 0x800000000;
            *(ptr_u *)(v23 + 8) = v6;
        }
        v21->f0x60_64 = (uint64_t)sub_1433aadb0;
        v21->f0x68_64 = (uint64_t)sub_1408d04c0;
        v21->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v24 = (void *)(*(uint64_u *)(sub_144dd30d0(v20) + 8) & 0xfffffffffffffff0);
        v25 = *(uint8_t *)(v24 + 48);
        v26 = (struct s_1407e3090_0 *)sub_1453df200(v25);
        if (v26 != NULL) {
            v27 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3));
            v28 = (uint32_t)(((uint64_t)v24 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            *(ptr_u *)local_58 = local_c8;
            *(uint32_u *)local_c8 = v19;
            *(ptr_u *)&local_58[8] = (void *)sub_1433aadf0;
            *(uint32_u *)&local_c8[4] = (((uint32_t)v25 & 0x1f) << 17) | v28 | ((v29 << 5) & 0xffc00000);
            *(ptr_u *)&local_58[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_c8[8] = 8;
            *(ptr_u *)&local_58[24] = (void *)sub_140004380;
            sub_1407e3090(v26, v24, 0xc8a63dfc, local_58);
        }
    }
    return;
}
