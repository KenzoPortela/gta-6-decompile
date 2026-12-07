#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b98a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401611e0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/network/network_142655130.h"
#include "americas/src/sub_story/game/camera/camera_142657680.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_143bf3d20.h"

void sub_141b98a60(struct s_141b98a60_0 *a1, void *a2, struct s_142696e00_0 *a3)
{
    struct s_141b98a60_32 *v1;
    uint64_t v2, v9, v10, v11;
    struct s_141b98a60_33 *v3;
    uint32_t v4, v6, v7, v8, v13, v16;
    void *v5, *v12, *v15;
    struct s_141b98a60_34 *v14;
    bool v17;
    uint64_t local_100;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint8_t local_c0[104];

    v1 = (struct s_141b98a60_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x60_64;
    }
    v3 = (struct s_141b98a60_33 *)sub_141b98c40(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return;
    }
    *(ptr_u *)local_f8 = a1;
    *(ptr_u *)&local_f8[8] = a2;
    *(uint32_u *)&local_f8[28] = 0;
    *(uint64_u *)&local_f8[16] = 0x100000000000000;
    *(uint8_t *)&local_f8[24] = 1;
    v4 = v3->f0x0_32;
    v6 = v4 << 4;
    v5 = (void *)v3->f0x8_64;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v4 & 0xfffffff) * 272;
    local_100 = v9;
    v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
    if (v10 == v9) {
        return;
    }
    local_100 = local_100 + 16;
    v11 = v10 + 16;
    do {
        v12 = v5 + v11;
        v13 = *(uint32_u *)v12;
        if ((uint8_t)sub_142696e00(a3, v13) == 0) {
            v14 = (struct s_141b98a60_34 *)sub_140f5f150(a1->f0x9c_32);
            if (v14 != NULL) {
                local_d8 = 0;
                sub_142655130(local_c0, v14->f0x10_64, a1, v13, &local_d8);
                sub_14265a350(local_c0);
            }
            v15 = *(ptr_u *)(v12 + 8);
            if (v15 != NULL) {
                VCALL(v15, 1)(v15, local_f8);
            }
        }
        if (v7 == v6) {
            v16 = v6;
            goto continue_b15;
        }
        v16 = v7 + 1;
        for (;;) {
            v17 = v16 == v6;
            if (v16 >= v6) {
                if (v17) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b15;
            v16 = v16 + 1;
        }
        v16 = v6;
    continue_b15:
        v11 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
        v7 = v16;
    } while (v11 != local_100);
    return;
}

uint64_t sub_141b98c40(uint64_t a1)
{
    uint32_t v1, v3, v7, v9, v10, v11, v14, v16, v17, v18, v19;
    void *v2, *v4, *v8, *v12, *v15;
    uint128_t v5, v13;
    struct s_141b98c40_32 *v6;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_1492ab2d4;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1492ab2d8;
    v4 = v2 + ((uint64_t)v1 << 3);
    v3 = (uint32_t)a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    do {
        v6 = *(ptr_u *)v2;
        if (v6 == NULL) goto L_141b98cfe;
        v7 = v6->f0x1d8_32;
        if (v7 == 0) goto L_141b98cfe;
        v8 = (void *)v6->f0x1e0_64;
        v9 = v7 - 1;
        v10 = v3;
        for (;;) {
            v11 = v10 & v9;
            v12 = v8 + (uint64_t)v11 * 272;
            v13 = *(uint128_t *)v12;
            v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v14 != 0) {
                v15 = v12 + 16;
                v16 = (uint16_t)v14;
                do {
                    v17 = ctz32(v16);
                    if (*(uint64_u *)(v15 + (v17 << 4)) != a1) goto continue_141b98cd8;
                    v18 = (v11 << 4) | v17;
                    if (v18 == -1) goto L_141b98cfe;
                    return sub_143bf3d20(*(uint32_u *)(v8 + (uint64_t)(v18 >> 4) * 272 + ((v17 & 0xf) << 4) + 24));
                continue_141b98cd8:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
            v10 = v11 + 1;
        }
    L_141b98cfe:
        v2 = v2 + 8;
    } while (v2 != v4);
    return 0;
}
