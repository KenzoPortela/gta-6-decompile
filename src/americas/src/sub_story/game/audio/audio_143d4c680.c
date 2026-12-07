#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d4c680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/animation/animation_1408bb230.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_143d4c680(struct s_143d4c680_0 *a1)
{
    uint32_t v1, v4, v7, v8, v9, v12, v13;
    uint64_t v2, v3, v5, v10, v17;
    struct s_143d4c680_32 *v6;
    struct s_143d4c680_33 *v11;
    void *v14;
    struct s_143d4c680_34 *v15;
    uint16_t v16;
    struct s_143d4c680_35 *v18;
    int16_t v19;
    uint64_t local_e0;
    uint8_t local_d8[107];

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + v3 + 8);
        if (v4 == 0x1ffff) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v5 = 0;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v5 = 0;
            } else {
                v5 = v7 * v6->f0x8_32 + v6->f0x0_64;
            }
        }
        v9 = a1->f0x68_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_b16;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) goto continue_b16;
        v12 = v11->f0x30_32;
        v13 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        v14 = (void *)((((v9 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) != 0 ? 0 : v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64);
        if (v5 == 0 || v14 == NULL) goto continue_b16;
        v15 = (struct s_143d4c680_34 *)sub_144e258f0(v14);
        if (v15 == NULL) goto continue_b16;
        *(ptr_u *)local_d8 = v14;
        *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
        *(uint128_t *)&local_d8[32] = 0;
        *(uint64_u *)&local_d8[48] = 0;
        *(uint64_u *)&local_d8[56] = 0x3f80000000000000;
        *(uint128_t *)&local_d8[64] = 0;
        *(uint64_u *)&local_d8[80] = 0;
        *(uint64_u *)&local_d8[88] = 0x3f80000000000000;
        *(uint16_u *)&local_d8[105] = 0;
        *(uint32_u *)&local_d8[20] = 0xffffffff;
        *(uint32_u *)&local_d8[96] = 0;
        sub_1408bb230(&local_e0, *(uint64_u *)(v14 + 56));
        v16 = (uint16_t)sub_140193d70(v15, local_e0, 1);
        if (v16 == 0xffff) {
            v17 = 0;
        } else {
            v18 = (struct s_143d4c680_35 *)v15->f0x1a8_64;
            v19 = *(uint16_u *)(v18->f0x28_64 + ((uint32_t)((uint64_t)v16 * 5) << 4) + 72);
            if (v19 == -1) {
                v17 = 0;
            } else {
                v17 = *(uint32_u *)(v18->f0x20_64 + (int64_t)v19 * 112 + 8);
            }
        }
        *(uint32_u *)&local_d8[16] = (uint32_t)sub_14010a630(v15, v17);
        *(uint8_t *)&local_d8[104] = 1;
        *(uint32_u *)&local_d8[100] = 0xcc25973c;
        sub_1412854f0(v5, local_d8);
    continue_b16:
        v3 = v3 + 4;
    } while (v2 != v3);
    return;
}
