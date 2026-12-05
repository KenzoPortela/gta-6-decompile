#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14054b920.h"
#include "unsorted/142f70d50.h"

void sub_14054b920(uint32_t a1)
{
    sub_14054b930(a1); return;
}

void sub_14054b930(uint32_t a1)
{
    uint64_t v1, v3, v9, v11, v13, v16;
    struct s_14054b930_32 *v2, *v4, *v5, *v7, *v8;
    uint32_t v6, v12, v14;
    uint8_t v10;
    bool v15;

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
        v9 = sub_142f70d50(v8);
        v10 = v8->f0x21_8;
        if ((((v10 & 4) >> 2) & ((uint8_t)v9 ^ v10 ^ 1)) != 0) goto continue_b9;
        v8->f0x21_8 = (v10 & 0xfa) | (uint8_t)v9 | 4;
        v11 = (uint64_t)v8 - *(uint64_u *)&g_147efe948;
        if ((int64_t)v11 > 2621400) break;
        v12 = *(uint32_u *)&g_147eff09c;
        v13 = *(uint32_u *)&g_147eff0a0;
        for (;;) {
            if ((uint32_t)v13 == v12) break;
            v14 = *(uint32_u *)&g_147eff0a0;
            v15 = (uint32_t)v13 == v14;
            *(uint32_u *)&g_147eff0a0 = v15 ? (uint32_t)(v13 + 1) : v14;
            v16 = v15 ? v13 : (uint64_t)v14;
            if ((uint32_t)v13 == v14) {
                *(uint16_u *)(g_147eff0a4 + ((uint64_t)(uint32_t)v16 << 1)) = ((uint32_t)v11 >> 3) * 0xffffcccd;
                break;
            }
            v13 = v16;
        }
    continue_b9:
        v5 = (void *)v8 + 40;
        v6 = v6 + 1;
    } while (v6 != 10);
    return;
}
