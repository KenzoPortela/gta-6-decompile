#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145324340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/task/ai_140ef1a90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

uint64_t sub_145324340(struct s_145324340_0 *a1)
{
    struct s_145324340_32 *v1;
    void *v2, *v12, *v18, *v19;
    uint32_t v3, v7, v8, v9, v10, v11, v13, v17, v20, v21, v22, v23, v24;
    uint64_t v4, v5;
    struct s_145324340_33 *v6;
    uint8_t v14;
    uint128_t v15, v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_140004b40(&g_1499aaa48);
    v1 = *(ptr_u *)&g_148766390;
    if (v1 == NULL) {
        v2 = NULL;
        sub_144d9dab0(&g_1499aaa48);
        return (uint64_t)v2;
    }
    v3 = a1->f0x28_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = v6->f0x30_32;
            v8 = *(uint32_u *)(v6->f0x28_64 + (v4 << 2));
            v5 = (((v3 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v7) ^ v7)) == 0 ? v6->f0x8_32 * (uint32_t)v4 + v6->f0x0_64 : 0;
        }
    }
    v9 = v1->f0xc_32;
    if (v9 == 0) {
        v2 = NULL;
        sub_144d9dab0(&g_1499aaa48);
        return (uint64_t)v2;
    }
    if (v5 == 0) {
        v10 = 0;
        v11 = v9;
        for (;;) {
            v12 = (void *)v1->f0x0_64;
            v13 = v10 & 0x1ffff;
            if (((v12 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v13 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b13;
            v2 = v12 + v13 * v1->f0x8_32;
            v14 = *(uint8_t *)(v2 + 216);
            local_68 = *(uint128_t *)(v2 + 192);
            if ((uint8_t)sub_140c48d00(&local_68, v14) == 0) goto continue_b13;
            sub_140ef1a90(v2, &local_48);
            sub_144fa06a0(a1, &local_58);
            v15 = local_48;
            v16 = local_58;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v15, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                sub_144d9dab0(&g_1499aaa48);
                return (uint64_t)v2;
            }
            v11 = v1->f0xc_32;
        continue_b13:
            v17 = v10 + 1;
            if (v17 >= v11) {
                v2 = NULL;
                sub_144d9dab0(&g_1499aaa48);
                return (uint64_t)v2;
            }
            v10 = v17;
        }
    }
    v18 = (void *)v1->f0x0_64;
    if (v18 == NULL) {
        v2 = NULL;
        sub_144d9dab0(&g_1499aaa48);
        return (uint64_t)v2;
    }
    v19 = (void *)v1->f0x28_64;
    v20 = v1->f0x30_32;
    v21 = v1->f0x8_32;
    v22 = 0;
    for (;;) {
        v23 = v22 & 0x1ffff;
        if ((~*(uint32_u *)(v19 + ((uint64_t)v23 << 2)) & v20) != 0) goto continue_145324417;
        v2 = v18 + v23 * v21;
        if (*(uint64_u *)(v2 + 16) == v5) {
            sub_144d9dab0(&g_1499aaa48);
            return (uint64_t)v2;
        }
    continue_145324417:
        v24 = v22 + 1;
        if (v9 == v24) {
            v2 = NULL;
            sub_144d9dab0(&g_1499aaa48);
            return (uint64_t)v2;
        }
        v22 = v24;
    }
}
