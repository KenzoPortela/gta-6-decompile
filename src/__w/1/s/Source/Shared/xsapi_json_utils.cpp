#include "fd_prelude.h"
#include "imports.h"
#include "__w/1/s/Source/Shared/xsapi_json_utils.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/system/system_144e52400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141fb2800(void *a1)
{
    uint64_t v1, v2, v4, v7, v10, v14, v16, v19, v22, v26, v29;
    uint32_t v3, v5, v6, v8, v9, v11, v12, v13, v15, v17, v18, v20, v21, v23, v24, v25, v27, v28, v30,
        v31;

    if (*(int32_u *)&g_147b94270 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147b94270);
        if (*(uint32_u *)&g_147b94270 == -1) {
            sub_144e523e0(&g_147b94268, 1);
            ((uint64_t (*)(FD_ANYARGS))sub_1455db934)(&g_147b94270, 1);
        }
    }
    if (*(uint8_t *)&g_147b94264 == 0) {
        *(uint8_t *)&g_147b94264 = 1;
        sub_144e52400(&g_147b94268, 0x58bd19e0);
    }
    v1 = *(uint64_u *)&g_147b94268;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    v3 = (uint32_t)v2 & 0x7fffffff;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    v5 = ((uint64_t)v3 * 0x84210843) >> 37;
    v6 = (uint32_t)v4 & 0x7fffffff;
    v7 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    v8 = ((uint64_t)v6 * 0x84210843) >> 37;
    v9 = (uint32_t)v7 & 0x7fffffff;
    v10 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
    v11 = ((uint64_t)v9 * 0x84210843) >> 37;
    v12 = (uint32_t)v10 & 0x7fffffff;
    v13 = ((uint64_t)v12 * 0x84210843) >> 37;
    v14 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
    v15 = (uint32_t)v14 & 0x7fffffff;
    v16 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
    v17 = ((uint64_t)v15 * 0x84210843) >> 37;
    v18 = (uint32_t)v16 & 0x7fffffff;
    v19 = (uint64_t)(uint32_t)v16 * 0x5cdcfaa7 + (v16 >> 32);
    v20 = (uint32_t)v19 & 0x7fffffff;
    v21 = ((uint64_t)v18 * 0x84210843) >> 37;
    v22 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
    v23 = (uint32_t)v22 & 0x7fffffff;
    v24 = ((uint64_t)v20 * 0x84210843) >> 37;
    v25 = ((uint64_t)v23 * 0x84210843) >> 37;
    v26 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    v27 = (uint32_t)v26 & 0x7fffffff;
    v28 = ((uint64_t)v27 * 0x84210843) >> 37;
    *(uint8_t *)a1 = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789" + ((v5 << 1) - (v5 << 6) + v3));
    *(uint8_t *)(((char *)(a1)) + 1) = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789" + ((v8 << 1) - (v8 << 6) + v6));
    *(uint8_t *)(((char *)(a1)) + 2) = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789" + ((v11 << 1) - (v11 << 6) + v9));
    *(uint8_t *)(((char *)(a1)) + 3) = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789" + ((v13 << 1) - (v13 << 6) + v12));
    *(uint8_t *)(((char *)(a1)) + 4) = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789" + ((v17 << 1) - (v17 << 6) + v15));
    *(uint8_t *)(((char *)(a1)) + 5) = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789" + ((v21 << 1) - (v21 << 6) + v18));
    *(uint8_t *)(((char *)(a1)) + 6) = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789" + ((v24 << 1) - (v24 << 6) + v20));
    *(uint8_t *)(((char *)(a1)) + 7) = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789" + ((v25 << 1) - (v25 << 6) + v23));
    *(uint8_t *)(((char *)(a1)) + 8) = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789" + ((v28 << 1) - (v28 << 6) + v27));
    v29 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
    v30 = (uint32_t)v29 & 0x7fffffff;
    v31 = ((uint64_t)v30 * 0x84210843) >> 37;
    *(uint8_t *)(((char *)(a1)) + 9) = *(uint8_t *)("ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789" + ((v31 << 1) - (v31 << 6) + v30));
    *(uint64_u *)&g_147b94268 = v29;
    return;
}
