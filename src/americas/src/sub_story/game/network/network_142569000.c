#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142569000.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_140155640.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *sub_142569000(void *a1, void *a2, uint64_t a3)
{
    struct s_142569000_32 *v1;
    uint32_t v2, v6, v8, v9, v10, v12, v15, v16, v17, v18, v20, v22;
    uint128_t v3, v4, v14, v21;
    void *v5, *v7, *v11, *v13, *v19;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_1499aaf70;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return NULL;
    }
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a1;
    v6 = v1->f0x30_32;
    v5 = (void *)v1->f0x28_64;
    v7 = (void *)v1->f0x0_64;
    v8 = v1->f0x8_32;
    if ((uint32_t)a3 == 0) {
        v9 = 0;
        for (;;) {
            v10 = v9 & 0x1ffff;
            if ((((~*(uint32_u *)(v5 + ((uint64_t)v10 << 2)) & v6) != 0) | (v7 == NULL)) != 0) goto continue_b15;
            v11 = v7 + v10 * v8;
            v12 = *(uint64_u *)(v11 + 32);
            if (((uint8_t)v12 & 0x20) != 0) goto continue_b15;
            v13 = (void *)(*(uint64_u *)(v11 + 8) & 0xfffffffffffffff0);
            local_88 = *(uint128_t *)(v13 + 112);
            sub_144dc3790(&local_88, &local_98);
            v14 = local_98;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v14, v3) & v_fcmp_ole32x4(v4, v14)) & 7) == 0 && (v12 & 1) != 0) {
                return v13;
            }
        continue_b15:
            v15 = v9 + 1;
            if (v2 == v15) {
                return NULL;
            }
            v9 = v15;
        }
    }
    local_9c = v8;
    v16 = 0;
    v17 = v8;
    do {
        v18 = v16 & 0x1ffff;
        if ((((~*(uint32_u *)(v5 + ((uint64_t)v18 << 2)) & v6) != 0) | (v7 == NULL)) != 0) goto continue_b8;
        v19 = v7 + v18 * v17;
        v20 = *(uint64_u *)(v19 + 32);
        if (((uint8_t)v20 & 0x20) != 0) goto continue_b8;
        if (*(uint32_u *)(v19 + 16) != (uint32_t)a3) goto continue_b8;
        v13 = (void *)(*(uint64_u *)(v19 + 8) & 0xfffffffffffffff0);
        local_78 = *(uint128_t *)(v13 + 112);
        sub_144dc3790(&local_78, &local_98);
        v21 = local_98;
        a3 = (uint32_t)a3;
        v17 = local_9c;
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v21, v3) & v_fcmp_ole32x4(v4, v21)) & 7) == 0 && (v20 & 1) != 0), 0)) {
            return v13;
        }
    continue_b8:
        v22 = v16 + 1;
        v16 = v22;
    } while (v2 != v16);
    return NULL;
}
