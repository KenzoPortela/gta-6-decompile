#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14335bcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/physics/physics_1402e95a0.h"
#include "americas/src/sub_story/game/script/script_14084e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_141761060.h"
#include "americas/src/sub_story/game/audio/audio_141cd37f0.h"
#include "americas/src/sub_story/game/physics/physics_1420abfe0.h"
#include "americas/src/sub_story/game/physics/physics_1420ac060.h"
#include "americas/src/sub_story/game/physics/physics_14405b630.h"
#include "americas/src/sub_story/game/scene/scene_1455859f0.h"

void sub_14335bcb0(struct s_14335bcb0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v6, v7, v8, v11, v13;
    uint64_t v2, v3, v10, v12, v15, v19, v21, v22, v24, v26;
    struct s_14335bcb0_33 *v4;
    struct s_14335bcb0_32 *v5;
    struct s_14335bcb0_34 *v9;
    bool v14;
    void *v16, *v18, *v20;
    struct s_14335bcb0_35 *v17;
    struct s_1420abfe0_0 *v23;
    struct s_1420ac060_0 *v25;
    uint8_t local_89;
    uint32_t local_88;
    uint8_t local_84[12];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x74_32;
    *(uint64_u *)&local_84[4] = a4;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = a3;
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v3 = (uint64_t)g_14abbe7c0;
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v2 << 2));
            v8 = (v7 & v6) ^ v6;
            v3 = v8;
            v4 = (struct s_14335bcb0_33 *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | v8) == 0 ? v5->f0x8_32 * (uint32_t)v2 + v5->f0x0_64 : 0);
        }
    }
    v9 = *(ptr_u *)&g_14a9b33c0;
    local_78 = *(uint128_t *)a1;
    local_68 = *(uint128_t *)((void *)a1 + 32);
    v10 = v9->f0x10_64 & a2;
    if (v10 >= v9->f0x18_32) {
        v10 = 0;
    }
    v11 = a1->f0xac_32;
    v12 = (v3 & 0xffffffffffffff00) | a1->f0xbd_8;
    local_88 = a1->f0xa0_32;
    local_89 = a1->f0xbe_8;
    v13 = *(uint32_u *)(v9->f0x20_64 + v9->f0x1c_32 * v10 + 64);
    *(uint32_u *)local_84 = v13;
    v14 = v4 == NULL;
    if (v14 || ((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1) {
        v15 = v13;
    } else {
        sub_1455859f0(*(uint64_u *)&g_1492e32c8, &local_78, &local_68, local_84);
        v15 = *(uint32_u *)local_84;
        v12 = (uint32_t)v12;
    }
    v16 = (void *)a5;
    v17 = (struct s_14335bcb0_35 *)sub_14405b650(v11, v15, v12);
    if (v17 != NULL) {
        v18 = (void *)a6;
        *(uint64_u *)v16 = sub_1420ac060(v17);
        ((void (*)(FD_ANYARGS))sub_1420abfe0)(v17,   &v19);
        *(uint64_u *)*(uint64_u *)&local_84[4] = v19;
        v20 = (void *)a7;
        *(uint32_u *)v18 = v17->f0x8_32;
        *(uint8_t *)v20 = v17->f0xc_8;
    }
    if ((uint8_t)a3 == 0) {
        v21 = *(uint64_u *)&g_14ab4e7c0;
        v22 = (uint64_t)(uint32_t)v21 * 0x5cdcfaa7 + (v21 >> 32);
        *(uint64_u *)&g_14ab4e7c0 = v22;
        if (((uint32_t)v22 & 0x7fffffff) * 0xba2e8ba3 + 0x5d1745d1 > 0x1745d173) goto L_b16;
    } else if (local_88 != 4) goto L_b16;
    local_58 = local_78;
    if ((uint8_t)sub_141cd37f0(&local_58) == 0) {
        sub_141761060(a1);
    }
L_b16:
    if (local_89 != 0) {
        v23 = (struct s_1420abfe0_0 *)sub_14405b650(v11, 150, 0);
        if (v23 != NULL) {
            ((void (*)(FD_ANYARGS))sub_1420abfe0)(v23,   &v24);
            if (v24 != 0) {
                *(uint64_u *)*(uint64_u *)&local_84[4] = v24;
            }
        }
    }
    if (v14 || v4->f0x30_8 != 2) {
        return;
    }
    if ((uint16_t)a2 == *(uint64_u *)(*(uint64_u *)&g_14a9b33c0 + 536)) {
        v25 = (struct s_1420ac060_0 *)sub_14405b650(v11, 136, 0);
        if (v25 != NULL) {
            v26 = sub_1420ac060(v25);
            if (v26 != 0) {
                *(uint64_u *)v16 = v26;
            }
        }
    }
    return;
}
