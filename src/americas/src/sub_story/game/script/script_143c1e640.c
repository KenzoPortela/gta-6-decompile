#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c1e640.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/physics/physics_140655950.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/vfx/vfx_141aee740.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4cb0.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_143c1e640(uint32_t a1, struct s_143c1e640_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v9, v16, v17, v32, v33, v34;
    struct s_141fc4cb0_3 *v3;
    struct s_143c1e640_32 *v4;
    uint32_t v5, v10, v18, v20, v21, v22, v25, v26, v27, v28, v29, v30;
    void *v6, *v15, *v19, *v23;
    struct s_143c1e640_33 *v7;
    struct s_143c1e640_34 *v8;
    uint128_t v11, v24;
    struct s_143c1e640_35 *v12;
    struct s_143c1e640_36 *v13;
    uint16_t v14;
    struct s_140aeb590_16 *v31;
    uint8_t local_188[32];
    uint128_t local_168;
    uint8_t local_150[260];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_150 = v1;
    *(uint64_u *)&local_150[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_141fc4cb0_3 *)sub_140350170(local_150);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c1e640_32 *)sub_141aee740();
    if (v4 == NULL) {
        return;
    }
    sub_144f61e80(local_150);
    v5 = v4->f0xc_32;
    v6 = (void *)v4->f0x10_64;
    local_168 = insert128((uint128_t)a1, *(uint32_u *)local_150, 32, 32);
    v7 = (struct s_143c1e640_33 *)sub_141fc4cb0(v5, v6, &local_168, v3);
    if (v7 == NULL) {
        return;
    }
    *(uint32_u *)&local_150[256] = 0;
    v8 = (struct s_143c1e640_34 *)v7->f0x88_64;
    if (v8 == NULL) {
        v9 = 0;
    } else {
        v10 = a3 >> 7;
        v11 = (uint8_t)a3 & 0x7f;
        v9 = 0;
        do {
            if (v8->f0x3c_32 == 0) goto continue_b11;
            v12 = (struct s_143c1e640_35 *)sub_140655950(v8->f0x38_32);
            if (v12 == NULL) goto continue_b11;
            v13 = (struct s_143c1e640_36 *)sub_144f93d60(v12->f0x24_32, v12->f0x28_64, 156);
            if (v13 == NULL) goto continue_b11;
            if (v13->f0x8_32 != a3) {
                v14 = v13->f0x18_16;
                if (v14 != 0) {
                    v15 = (void *)v13->f0x10_64;
                    v16 = (uint32_t)v14 << 2;
                    v17 = 0;
                    do {
                        if (*(uint32_u *)(v15 + v17) == a3) goto L_b10;
                        v17 = v17 + 4;
                    } while (v16 != v17);
                }
                v18 = v13->f0x20_32;
                if (v18 == 0) goto continue_b11;
                v19 = (void *)v13->f0x28_64;
                v20 = v18 - 1;
                v21 = v10;
                for (;;) {
                    v22 = v21 & v20;
                    v23 = v19 + (uint64_t)v22 * 80;
                    v24 = *(uint128_t *)v23;
                    v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v25 != 0) {
                        v26 = (uint16_t)v25;
                        do {
                            v27 = ctz32(v26);
                            if (*(uint32_u *)(v23 + ((uint64_t)v27 << 2) + 16) != a3) goto continue_143c1e7d5;
                            if ((v27 | (v22 << 4)) != -1) goto L_b10;
                            goto continue_b11;
                        continue_143c1e7d5:
                            v28 = (v26 - 1) & v26;
                            v26 = v28;
                        } while (v26 != 0);
                    }
                    if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) goto continue_b11;
                    v21 = v22 + 1;
                }
            }
        L_b10:
            v29 = v12->f0x14_32;
            *(uint32_u *)&local_150[256] = v9 + 1;
            *(uint32_u *)(local_188 + ((int64_t)(int32_t)v9 << 2) + 56) = v29;
            v30 = *(uint32_u *)&local_150[256];
            if (v30 == 64) {
                v9 = 64;
                goto L_b28;
            }
            v9 = v30;
        continue_b11:
            v8 = (struct s_143c1e640_34 *)v8->f0x48_64;
        } while (v8 != NULL);
    }
L_b28:
    v31 = (struct s_140aeb590_16 *)sub_140aeb590((uint32_t)v9, 0, &g_14abc4288);
    *(ptr_u *)a4 = v31;
    v32 = *(uint64_u *)&g_14abce178;
    if (((v32 + 0x1fffff >= (uint64_t)v31) & (v32 <= (uint64_t)v31)) == 1) {
        v33 = *(uint64_u *)&g_14abce1e8;
        v34 = (uint64_t)a4 - v33;
        if (((v34 > 0xffffff) | ((uint64_t)a4 < v33)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v34 >> 9)) = 1;
            v31 = *(ptr_u *)a4;
        }
    }
    if ((((uint32_t)v9 == 0) | (v31 == NULL)) == 0) {
        memcpy((void *)v31 + 40, local_150, (int64_t)(int32_t)v9 << 2);
    }
    return;
}
