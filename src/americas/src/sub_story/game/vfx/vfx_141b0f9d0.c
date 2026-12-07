#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f9d0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/system/system_1404719f0.h"
#include "americas/src/sub_story/game/task/ai_1416792d0.h"
#include "americas/src/sub_story/game/peds/peds_1422749d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_1456cf170.h"

void sub_141b0f9d0(void)
{
    struct s_141b0f9d0_32 *v1;
    uint32_t v2, v4, v5, v6, v15;
    void *v3, *v14;
    uint64_t v7, v13, v17;
    struct s_141b0f9d0_33 *v8;
    struct s_141b0f9d0_34 *v9;
    struct s_141b0fb90_0 *v10;
    struct s_141b0f9d0_35 *v11;
    uint16_t v12;
    struct s_141b0f9d0_36 *v16;

    v1 = *(ptr_u *)&g_14800a0f0;
    v2 = v1->f0x10_32;
    v3 = (void *)v1->f0x18_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v7 == (uint64_t)(v2 & 0xfffffff) * 272) {
        return;
    }
    v8 = v3 + (v7 + 16);
    do {
        v9 = (struct s_141b0f9d0_34 *)v8->f0x8_64;
        if (v9->f0x48_8 == 1) {
            v10 = (struct s_141b0fb90_0 *)sub_144f97130(16);
            if (v10 != NULL) {
                *(uint128_u *)v10 = 0;
            }
            sub_141b0fb90(v10, v9->f0x30_32);
            v11 = *(ptr_u *)&g_14800a0f0;
            v12 = v11->f0x60_16;
            if (v12 == v11->f0x62_16) {
                sub_1456cf170((void *)v11 + 88, (uint64_t)v12 + 16, v12);
                v13 = v11->f0x60_16;
            } else {
                v13 = v12;
            }
            v14 = (void *)v11->f0x58_64;
            v11->f0x60_16 = v13 + 1;
            *(ptr_u *)(v14 + ((uint64_t)(uint16_t)v13 << 3)) = v10;
        }
        if (v5 == v4) {
            v15 = v4;
            goto continue_b15;
        }
        v15 = v5 + 1;
        for (;;) {
            if (v15 >= v4) {
                if (v15 == v4) {
                    v15 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b15:
        v16 = *(ptr_u *)&g_14800a0f0;
        v17 = ((v15 & 0xf) << 4) + ((uint64_t)(v15 >> 4) * 272 + (uint64_t)v3);
        v8 = (struct s_141b0f9d0_33 *)(v17 + 16);
        v5 = v15;
    } while (v17 != (uint64_t)(v16->f0x10_32 & 0xfffffff) * 272 + v16->f0x18_64);
    return;
}

void sub_141b0fb90(struct s_141b0fb90_0 *a1, uint32_t a2)
{
    struct s_141b0fb90_32 *v1, *v2;

    v1 = (struct s_141b0fb90_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        if (v1->f0x30_32 == a2) {
            return;
        }
        sub_140018d70(a1);
    }
    if (a2 == 0) {
        return;
    }
    sub_142275150(a1, a2);
    v2 = (struct s_141b0fb90_32 *)a1->f0x0_64;
    if (v2 == NULL) {
        return;
    }
    sub_142275180(a2, v2, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff); return;
}
