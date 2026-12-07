#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d1440.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/animation/animation_143149710.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/task/ai_14524c030.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_14524c060.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"

void sub_1419d1440(struct s_1419d1440_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1419d1440_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v19, v21, v22;
    void *v3, *v8, *v11, *v17;
    uint128_t v5, v9;
    uint64_t v15, v16, v18;
    struct s_1419d1440_33 *v20;
    uint32_t local_44;
    uint8_t local_40[17];

    local_44 = a2;
    if (a1->f0x8_32 == 0) {
        return;
    }
    sub_144eda870(local_40, a1->f0x8_32, 1);
    v1 = *(ptr_u *)local_40;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14524c060() != 0) {
        if ((uint8_t)sub_14524c030(v1->f0x48_32) != 0) {
            return;
        }
    }
    sub_14524c040(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if ((v1->f0x49_8 & 0x18) != 0) {
        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
    }
    v1->f0xe48_32 = (uint32_t)sub_145228e90(v1->f0x497_8);
    if ((int32_t)v1->f0x43c_32 < 3 || v1->f0x8_64 == 0) {
        v2 = v1->f0x998_32;
        if (v2 == 0) {
            sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
        v3 = (void *)v1->f0x9a0_64;
        v4 = v2 - 1;
        v5 = (uint8_t)a2 & 0x7f;
        v6 = a2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 5520;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = v8 + 16;
                v12 = (uint16_t)v10;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(v11 + (uint64_t)v13 * 344) != a2) goto continue_1419d1593;
                    if ((v13 | (v7 << 4)) == -1) {
                        sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
                    }
                    sub_143149710((void *)v1 + 2456, local_40, &local_44);
                    v14 = *(uint32_u *)&local_40[12];
                    if (*(uint8_t *)&local_40[16] == 0) {
                        v15 = v14 >> 4;
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_40;
                    } else {
                        v16 = v14 & 0xf;
                        v17 = *(ptr_u *)local_40;
                        v15 = v14 >> 4;
                        v18 = v16 * 344 + (v15 * 5520 + (uint64_t)v17);
                        *(uint32_u *)(v18 + 16) = a2;
                        *(uint64_u *)(v18 + 24) = 0x10000000002;
                        *(uint32_u *)(v18 + 32) = 0;
                        *(uint128_u *)(v18 + 120) = 0;
                        *(uint64_u *)(v18 + 136) = 0;
                        *(uint128_u *)(v18 + 224) = 0;
                        *(uint64_u *)(v18 + 240) = 0;
                        *(uint128_u *)(v18 + 328) = 0;
                        *(uint64_u *)(v18 + 344) = 0;
                        *(uint32_u *)(v18 + 352) = 0x1ffff;
                    }
                    *(uint8_t *)(v17 + v15 * 5520 + v16 * 344 + 30) = a3;
                    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
                continue_1419d1593:
                    v19 = (v12 - 1) & v12;
                    v12 = v19;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    } else {
        sub_1402499a0(v1, local_40, a2, 1, 0);
        v20 = *(ptr_u *)local_40;
        if (v20 == NULL) {
            sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
        }
        v21 = v20->f0x6c_32;
        if (a3 == 0) {
            v22 = v21 & 0xffffdfff;
        } else {
            v22 = v21 | 0x2000;
        }
        v20->f0x6c_32 = v22;
    }
    sub_1452ec1a0(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
}
