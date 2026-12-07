#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14337d570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/peds/peds_14006ba10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/audio/audio_140acc9b0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_14337d570(struct s_14337d570_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v4, v5, v6, v12, v17, v19, v20, v21, v22, v23;
    uint64_t v2, v16;
    struct s_14337d570_32 *v3;
    void *v7, *v9, *v24, *v25;
    uint8_t v8;
    struct s_14337d570_33 *v10;
    struct s_14337d570_34 *v11;
    struct s_14337d570_35 *v13;
    struct s_14337d570_36 *v14;
    struct s_14337d570_38 *v15;
    struct s_14337d570_39 *v18;
    struct s_14337d570_40 *v26;
    struct s_14337d570_41 *v27;
    uint16_t v28, v29;

    v1 = a1->f0x78_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0x1ffff) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_14abbe940;
    v4 = v1 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v1 ^ v5) > 0x1ffff) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) != v6) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v8 = 1;
    v9 = v7 + v4 * v3->f0x8_32;
    v10 = *(ptr_u *)(v9 + 40);
    if (v10 == NULL) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v11 = (struct s_14337d570_34 *)v10->f0x28_64;
    if (v11 == NULL) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v12 = *(uint32_u *)(v9 + 20);
    if (v12 == -1 || v12 >= v11->f0x118_16) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v13 = *(ptr_u *)(v11->f0x110_64 + ((uint64_t)v12 << 3));
    if (v13 == NULL) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v14 = (struct s_14337d570_36 *)v13->f0x28_64;
    if (v14 == NULL || *(uint32_u *)(v14->f0x10_64 + 8) != 0x7ee6caa1) {
        v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v8);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v15 = *(ptr_u *)&g_14a9b33c0;
    v16 = a1->f0x88_16;
    if (v16 == v15->f0x148_64 || v16 == v15->f0x150_64) {
        v17 = a1->f0x74_32;
        v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
        v19 = v17 & 0x1ffff;
        v20 = v18->f0x30_32;
        v21 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        v22 = (v21 >> 17) & 0x3ff;
        v23 = (v21 & v20) ^ v20;
        v24 = (void *)((((v17 >> 22) ^ v22) | v23) != 0 ? 0 : v19 * v18->f0x8_32 + v18->f0x0_64);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24, 0xf820aaa9, v23, v22)   == 0) {
            v2 = 0;
            v8 = 0;
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v8);
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v25 = v24 + 156;
        v26 = (struct s_14337d570_40 *)((void * (*)(FD_ANYARGS))sub_144e25990)(*(uint32_u *)v25, 0);
        if (v26 == NULL) {
            v2 = 0;
        } else {
            v27 = (struct s_14337d570_41 *)v26->f0x18_64;
            v28 = (uint16_t)sub_140193d70(v27, a1->f0x80_64, 1);
            if (v28 == 0xffff) {
                v2 = 0;
            } else {
                v29 = *(uint16_u *)(*(uint64_u *)(v27->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v28 * 5) << 4) + 72);
                if (v29 != 0xffff) {
                    v2 = (uint32_t)sub_140f82610(*(uint32_u *)v25, v29);
                    v8 = 0;
                    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v8);
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v2 = 0;
            }
        }
    } else {
        v2 = 0;
    }
    v8 = 0;
    v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | v8);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
