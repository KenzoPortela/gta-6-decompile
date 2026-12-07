#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a95870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_141cc8570.h"
#include "americas/src/sub_story/game/task/ai_141d12e60.h"
#include "americas/src/sub_story/game/task/ai_145254e00.h"

uint64_t sub_145a95870(struct s_145a95870_0 *a1, struct s_145a95870_1 *a2, uint32_t a3)
{
    uint64_t v1, v9, v19, v20, v21, v25, v29;
    struct s_145a95870_32 *v2;
    int32_t v3;
    void *v4, *v5, *v8, *v31, *v32;
    bool v6;
    uint32_t v7, v11, v12, v13, v14, v16, v18, v22, v24, v26, v28, v30, v33, v35;
    struct s_145a95870_33 *v10;
    struct s_1404532f0_0 *v15;
    struct s_145a95870_37 *v17;
    struct s_145a95870_35 *v23;
    struct s_145a95870_36 *v27;
    struct s_145a95870_34 *v34;
    uint64_t local_58;
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint128_t local_48;
    uint128_t local_38;

    local_58 = 0;
    v1 = sub_141d12e60(a1, a3, &local_58);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_145a95870_32 *)local_58;
    v2->f0xc_8 = 1;
    if (v2->f0x18_32 == 6) {
        return v1;
    }
    v3 = a1->f0xb30_32;
    a1->f0xb30_32 = v3 + 1;
    v4 = (void *)a1 + (int64_t)v3 * 44;
    v5 = v4 + 48;
    v6 = a2 == NULL;
    if (v6) {
        v7 = 0x1ffff;
        v8 = (void *)(uint64_t)a3;
        v9 = (uint64_t)&local_58;
    } else {
        v10 = *(ptr_u *)&g_14abbe8c8;
        v9 = v10->f0x8_32;
        v8 = (void *)v10->f0x28_64;
        v11 = (uint32_t)(((uint64_t)a2 - v10->f0x0_64) / v9) & 0x1ffff;
        v7 = (*(uint32_u *)(v8 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    *(uint32_u *)v5 = v7;
    *(uint32_u *)(v4 + 52) = v2->f0x68_32;
    *(uint8_t *)(v4 + 64) = 0;
    v12 = v2->f0x18_32;
    if (v12 != 0) {
        v13 = v12 - 1;
        if (v13 > 4) {
            return v13;
        }
        v1 = *(int32_u *)(g_146753cc0 + ((uint64_t)v13 << 2)) + (uint64_t)g_146753cc0;
        switch ((uint64_t)v13) {
        case 0:
            *(uint32_u *)(v4 + 56) = 1;
            break;
        case 1:
            *(uint32_u *)(v4 + 56) = 2;
            v14 = v2->f0x10_32;
            *(uint32_u *)(v4 + 68) = v14;
            v1 = v14;
            break;
        case 2:
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2, v8, v9)   == 0) {
                v15 = (struct s_1404532f0_0 *)a2->f0x20_64;
                if (v15 != NULL) {
                    sub_1404532f0(v15, local_4c, local_50);
                }
            } else {
                VCALL(a2, 138)(a2, &local_38, 0);
                local_48 = local_38;
                if ((uint8_t)sub_145254e00(&g_14aad3e50, &local_48, (__clobbered_r8 & 0xffffffffffff0000) | 1, 0) != 0) {
                    sub_141cc8570(a2);
                }
            }
            *(uint32_u *)(v4 + 56) = 3;
            v16 = v2->f0x10_32;
            *(uint32_u *)(v4 + 68) = v16;
            v17 = *(ptr_u *)&g_14abbe8c8;
            v18 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            *(uint32_u *)(a1->f0xde8_64 + (uint64_t)v16 * 24) = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
            v19 = v2->f0x10_32;
            *(uint8_t *)(a1->f0xde8_64 + v19 * 24 + 6) = 0;
            v1 = v19 * 3;
            break;
        case 3:
            *(uint32_u *)(v4 + 56) = 5;
            v20 = v2->f0x10_64;
            *(uint64_u *)(v4 + 68) = v20;
            *(uint32_u *)(v4 + 76) = v2->f0x70_32;
            v21 = a1->f0xdd8_64 + (v20 >> 32) * 56 + 48;
            if (v6) {
                v22 = 0x1ffff;
            } else {
                v23 = *(ptr_u *)&g_14abbe8c8;
                v24 = (uint32_t)(((uint64_t)a2 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
                v22 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
            }
            *(uint32_u *)v21 = v22;
            *(uint8_t *)(a1->f0xdd8_64 + (uint64_t)v2->f0x14_32 * 56 + 1) = 0;
            v25 = (uint64_t)v2->f0x10_32 * 24 + a1->f0xde8_64;
            if (v6) {
                v26 = 0x1ffff;
            } else {
                v27 = *(ptr_u *)&g_14abbe8c8;
                v28 = (uint32_t)(((uint64_t)a2 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
                v26 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
            }
            *(uint32_u *)v25 = v26;
            v29 = a1->f0xde8_64 + (uint64_t)v2->f0x10_32 * 24;
            *(uint8_t *)(v29 + 6) = 0;
            v1 = *(uint64_u *)(v29 + 16);
            *(uint8_t *)(v1 + ((uint64_t)v2->f0x70_32 << 3) + 1) = 0;
            break;
        case 4:
            *(uint32_u *)(v4 + 56) = 7;
            break;
        default:
            __unreachable();
        }
    } else {
        *(uint32_u *)(v4 + 56) = 0;
        *(uint32_u *)(v4 + 76) = v2->f0x70_32;
        v30 = v2->f0x14_32;
        *(uint32_u *)(v4 + 72) = v30;
        v1 = a1->f0xdd8_64;
        v31 = (void *)(v1 + (uint64_t)v30 * 56);
        v32 = v31 + 48;
        *(uint8_t *)(v31 + 1) = 0;
        if (v6) {
            v33 = 0x1ffff;
        } else {
            v34 = *(ptr_u *)&g_14abbe8c8;
            v35 = (uint32_t)(((uint64_t)a2 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            v33 = (*(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2)) & 0xfffe0000) | v35;
            v1 = v35;
        }
        *(uint32_u *)v32 = v33;
    }
    return v1;
}
