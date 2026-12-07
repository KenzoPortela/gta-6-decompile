#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdad70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"

struct s_143bdad70_16 *sub_143bdad70(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v11, v16;
    struct s_143bdad70_16 *v2, *v5, *v9;
    uint64_t v3, v7, v10, v12, v13, v14, v15, v17, v18;
    void *v8, *v19;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 8;
    v3 = (uint64_t)v1 << 4;
    v4 = a2 > 32 ? a2 : 32;
    *(uint32_u *)a1 = v4;
    v5 = v2;
    v6 = v4;
    do {
        v5->f0x0_64 = 0xffffffffffffffff;
        v5->f0x8_32 = 0xffffffff;
        v5 = (void *)v5 + 16;
        v6 = v6 - 1;
    } while (v6 != 0);
    if (v1 == 0) {
        return v2;
    }
    v7 = (uint64_t)a1 + v3 + 8;
    v8 = a1 + 24;
    v9 = v2;
    do {
        v10 = v9->f0x0_64;
        v11 = v9->f0x8_32;
        if (((v11 != -1) & (v10 != -1)) != 1) goto continue_b10;
        v12 = (uint64_t)v11 * 0xff51afd7ed558ccd;
        v13 = ((v10 >> 33) ^ v10) * 0xff51afd7ed558ccd;
        v14 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
        v15 = ((v12 >> 33) ^ v12) * 0xc4ceb9fe1a85ec53;
        v16 = *(uint32_u *)a1 - 1;
        v17 = ((uint32_t)v14 ^ (uint32_t)v15 ^ (uint32_t)((v15 ^ v14) >> 33)) & v16;
        for (;;) {
            v18 = v17 << 4;
            v19 = (void *)v2 + v18;
            if (*(uint64_u *)v19 == -1 || *(uint32_u *)(v19 + 8) == -1) break;
            v17 = v16 & (uint32_t)((v18 + (uint64_t)v8 - (uint64_t)v2) >> 4);
        }
        *(uint128_u *)v19 = *(uint128_u *)v9;
        v9->f0x0_64 = 0xffffffffffffffff;
        v9->f0x8_32 = 0xffffffff;
    continue_b10:
        v9 = (void *)v9 + 16;
    } while ((uint64_t)v9 != v7);
    return v2;
}
