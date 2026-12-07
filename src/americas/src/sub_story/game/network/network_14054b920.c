#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14054b920.h"
#include "americas/src/sub_story/game/script/script_142f70d50.h"

uint64_t sub_14054b920(uint32_t a1)
{
    return sub_14054b930(a1);
}

uint64_t sub_14054b930(uint32_t a1)
{
    uint64_t v1, v3, v14;
    struct s_14054b930_32 *v2, *v4, *v5, *v7, *v8;
    uint32_t v6, v11, v12;
    uint8_t v9;
    uint16_t v10;
    bool v13;

    v1 = *(uint32_u *)&g_147efe944;
    v2 = (struct s_14054b930_32 *)((uint64_t)(a1 * 10) * 40 + *(uint64_u *)&g_147eff120);
    v3 = (v1 << 3) + (v1 << 5);
    v4 = (struct s_14054b930_32 *)((uint64_t)v2 < v3 + *(uint64_u *)&g_147efe948 ? (uint64_t)v2 : (uint64_t)v2 - v3);
    v5 = v4;
    v6 = 0;
    do {
        v7 = *(ptr_u *)&g_147efe948;
        v8 = (uint64_t)v5 == (uint64_t)v7 + (uint64_t)*(uint32_u *)&g_147efe944 * 40 ? v7 : v5;
        if (v6 != 0 && v8 == v4) break;
        v7 = (struct s_14054b930_32 *)sub_142f70d50(v8);
        v9 = v8->f0x21_8;
        if ((((v9 & 4) >> 2) & ((uint8_t)(uint64_t)v7 ^ v9 ^ 1)) != 0) goto continue_b9;
        v8->f0x21_8 = (v9 & 0xfa) | (uint8_t)(uint64_t)v7 | 4;
        v7 = (void *)v8 - *(uint64_u *)&g_147efe948;
        if ((int64_t)v7 > 2621400) break;
        v10 = ((uint32_t)(uint64_t)v7 >> 3) * 0xffffcccd;
        v11 = *(uint32_u *)&g_147eff09c;
        v7 = (struct s_14054b930_32 *)(uint64_t)*(uint32_u *)&g_147eff0a0;
        for (;;) {
            if ((uint32_t)(uint64_t)v7 == v11) break;
            v12 = atomic_cas32((uint64_t)&g_147eff0a0, (uint32_t)(uint64_t)v7, (uint32_t)((uint64_t)v7 + 1));
            v13 = (uint32_t)(uint64_t)v7 == v12;
            v14 = v13 ? (uint64_t)v7 : (uint64_t)v12;
            if ((uint32_t)(uint64_t)v7 == v12) {
                v7 = (struct s_14054b930_32 *)(uint64_t)(uint32_t)v14;
                *(uint16_u *)(g_147eff0a4 + ((uint64_t)v7 << 1)) = v10;
                break;
            }
            v7 = (struct s_14054b930_32 *)v14;
        }
    continue_b9:
        v5 = (void *)v8 + 40;
        v6 = v6 + 1;
    } while (v6 != 10);
    return (uint64_t)v7;
}
