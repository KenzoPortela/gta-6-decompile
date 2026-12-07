#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141933520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7a10.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7af30.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b090.h"
#include "americas/src/sub_story/game/weapons/weapons_141f7b580.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1454bfed0.h"

void sub_141933520(struct s_1402a6520_1 *a1, struct s_141933530_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    sub_141933530(a1, a2, a3, a4, a5, a6); return;
}

void sub_141933530(struct s_1402a6520_1 *a1, struct s_141933530_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t r14;
    uint64_t rbp;
    uint32_t v1, v3, v5, v15, v17, v23, v26;
    uint8_t v2, v24, v27;
    struct s_141933530_32 *v4;
    void *v6, *v8, *v13, *v14, *v22, *v25;
    struct s_141933530_34 *v7;
    uint64_t v9, v12, v16, v18, v19, v20, v21;
    uint32_t v10;
    struct s_141933530_33 *v11;
    uint32_t local_54;
    uint8_t local_50[17];

    v1 = (rbp & 0xffffffffffffff00) | a6;
    v2 = a5;
    v3 = (r14 & 0xffffffffffffff00) | v2;
    local_54 = a4;
    *(uint128_u *)a1 = 0;
    v4 = (struct s_141933530_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v4 != NULL) {
        sub_1415a7a10(v4->f0x8_64, &g_14ab440c8);
    }
    if ((a2->f0xa4_32 & 0xfffe) == 0x7ffe) {
        sub_14128ac60(a2, 0, 1);
    }
    sub_1454bfed0(local_50, a3);
    v5 = *(uint32_u *)local_50;
    v6 = (void *)sub_144e3bfa0(a2);
    if (__builtin_expect(!!(sub_144e8f430(v6, *(uint32_u *)&g_14aae383c) == 0), 0)) {
        if (v5 == 0) {
            return;
        }
        v7 = (struct s_141933530_34 *)sub_144f61f30(v5);
        if (v7 == NULL) {
            return;
        }
        if (v7->f0x344_8 == 7) {
            return;
        }
        if (*(uint64_u *)(sub_144f61f30(v5) + 888) == 0) {
            return;
        }
        if (v2 != 0) {
            v8 = *(ptr_u *)(sub_144f61f30(v5) + 888);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 29))(v8)   == 0) {
                return;
            }
        }
        v9 = *(uint64_u *)(sub_144f61f30(v5) + 888);
        sub_140cb5900(a2, v3, v1, 0, v9, 0);
        sub_1402a6520(a2, a1, 2);
        v10 = local_54;
    } else {
        sub_1402a6520(a2, a1, 2);
        v10 = a4;
    }
    if (v10 == -1) {
        return;
    }
    v11 = *(ptr_u *)&g_14aad3cd0;
    sub_141f7af30((void *)v11 + 96, local_50, &local_54);
    v12 = *(uint32_u *)&local_50[12];
    v13 = *(ptr_u *)local_50;
    if (*(uint8_t *)&local_50[16] == 1) {
        v14 = v13 + v12 * 40;
        *(uint8_t *)(v14 + 16) = 0;
        *(uint64_u *)(v14 + 8) = 0;
        *(uint128_u *)(v14 + 24) = 0;
    }
    sub_141f7b090(v13 + v12 * 40 + 8, a1);
    v15 = v11->f0x60_32;
    if (v15 == 0) {
        return;
    }
    v16 = v10;
    v17 = v15 - 1;
    v18 = ((v16 >> 33) ^ v16) * 0xff51afd7ed558ccd;
    v19 = ((v18 >> 33) ^ v18) * 0xc4ceb9fe1a85ec53;
    v20 = v11->f0x68_64;
    v21 = ((uint32_t)(v19 >> 33) ^ (uint32_t)v19) & v17;
    v22 = (void *)(v20 + v21 * 40);
    v23 = *(uint32_u *)v22;
    v24 = v23 != -1;
    if (((v23 == (uint32_t)v10) | (v23 == -1)) == 0) {
        v25 = (void *)(v20 + 40);
        for (;;) {
            v21 = ((uint32_t)(((uint64_t)v25 + v21 * 40 - v20) >> 3) * 0xcccccccd) & v17;
            v22 = (void *)(v20 + v21 * 40);
            v26 = *(uint32_u *)v22;
            v27 = v26 != -1;
            v24 = v27;
            if ((v27 & (v26 != (uint32_t)v10)) != 0) continue;
            if (v24 != 0) {
                sub_141f7b580((void *)v11 + 96, v22); return;
            }
            return;
        }
    }
    if (v24 != 0) {
        sub_141f7b580((void *)v11 + 96, v22); return;
    }
    return;
}
