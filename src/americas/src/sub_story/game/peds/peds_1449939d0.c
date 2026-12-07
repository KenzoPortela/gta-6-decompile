#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1449939d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417862a0.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1449939d0(struct s_1449939d0_0 *a1)
{
    struct s_1449939d0_33 *v1;
    uint32_t v2, v4, v13, v15, v16, v18, v21, v23, v24, v25;
    struct s_1452fbe00_1 *v3;
    uint64_t v5, v6, v7, v8, v11, v12, v17, v20;
    struct s_1449939d0_36 *v9;
    struct s_1449939d0_37 *v10;
    struct s_1449939d0_38 *v14;
    struct s_1449939d0_39 *v19;
    struct s_1449939d0_40 *v22;
    uint32_t local_24;

    v1 = (struct s_1449939d0_33 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_1452fbe00_1 *)sub_144f3f020(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        local_24 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_24 = 0;
        }
        v5 = sub_1437e8a30(v3, 0x6378d9b9, &local_24);
        if ((uint8_t)v5 == 0) {
            return v5;
        }
        v4 = v1->f0x9c_32;
    }
    v6 = sub_1450e1520(v4);
    v7 = sub_144eda820(v4);
    v8 = sub_141786370(v1);
    if (v6 == 0 || v7 == 0 || (uint8_t)v8 == 0) {
        return v8;
    }
    v9 = (struct s_1449939d0_36 *)sub_1417863b0(v1, 1);
    v10 = (struct s_1449939d0_37 *)sub_140216ca0(v6 + 88, 0x6378d9b9, 1);
    if (v9 == NULL) {
        v11 = 0;
        return sub_1417862d0(v1, v9, v11);
    }
    v12 = ((void * (*)(FD_ANYARGS))sub_144eaa5a0)(v9->f0x9c_32, 185);
    v13 = a1->f0x1a8_32;
    if (v13 != 0x1ffff) {
        v14 = *(ptr_u *)&g_14abbe940;
        v15 = v13 & 0x1ffff;
        v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
        if ((v13 ^ v16) > 0x1ffff) {
            v17 = 0;
        } else {
            v18 = v14->f0x30_32;
            if ((v16 & v18) != v18) {
                v17 = 0;
            } else {
                v17 = v15 * v14->f0x8_32 + v14->f0x0_64;
            }
        }
    } else {
        v17 = 0;
    }
    if (v12 != v17) {
        v11 = 0;
        return sub_1417862d0(v1, v9, v11);
    }
    v19 = (struct s_1449939d0_39 *)v10->f0x8_64;
    if (v19 == NULL) {
        v20 = 0;
        v11 = (v17 & 0xffffffffffffff00) | (uint8_t)(v20 == (uint64_t)v9);
        return sub_1417862d0(v1, v9, v11);
    }
    v21 = v19->f0x18_32;
    if (v21 != 0x1ffff) {
        v22 = *(ptr_u *)&g_14abbe2e8;
        v23 = v21 & 0x1ffff;
        v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
        if ((~v24 & v22->f0x30_32) != 0) {
            v17 = v24;
        } else {
            v25 = v24 & 0x7fe0000;
            if (v25 == (v21 & 0xfffe0000)) {
                v20 = v23 * v22->f0x8_32 + v22->f0x0_64;
                v17 = v25;
                v11 = (v17 & 0xffffffffffffff00) | (uint8_t)(v20 == (uint64_t)v9);
                return sub_1417862d0(v1, v9, v11);
            }
            v17 = v25;
        }
    }
    v20 = 0;
    v11 = (v17 & 0xffffffffffffff00) | (uint8_t)(v20 == (uint64_t)v9);
    return sub_1417862d0(v1, v9, v11);
}
