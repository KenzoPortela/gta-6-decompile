#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193cc90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1418c7e00.h"

void sub_14193cc90(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22,
        v24, v25, v26, v27, v28, v29, v30, v32;
    uint16_t v7, v15, v23, v31;
    uint8_t local_39[1];

    v1 = *(uint64_u *)&g_147bbbc20;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_147bbbbe0;
        v3 = *(uint64_u *)&g_147bbbc00;
        v4 = v2 & v1;
        v5 = ctz64(v4);
        while (v4 != 0) {
            sub_14193cf00(local_39, (uint16_t)v5);
            v6 = (v5 << 1) + (uint64_t)g_147bbb9e0;
            v7 = *(uint16_u *)v6;
            v4 = v4 & ~((uint64_t)1 << (v5 & 0x3f));
            *(uint16_u *)v6 = (uint32_t)v7 + 1 + (v7 == 0xffff);
            v5 = ctz64(v4);
        }
        v8 = ~v1;
        *(uint64_u *)&g_147bbbbe0 = v8 & v2;
        *(uint64_u *)&g_147bbbc00 = v8 & v3;
        *(uint64_u *)&g_147bbbc20 = 0;
    }
    v9 = *(uint64_u *)&g_147bbbc28;
    if (v9 != 0) {
        v10 = *(uint64_u *)&g_147bbbbe8;
        v11 = *(uint64_u *)&g_147bbbc08;
        v12 = v10 & v9;
        v13 = ctz64(v12);
        while (v12 != 0) {
            sub_14193cf00(local_39, v13 + 64);
            v14 = (v13 << 1) + (uint64_t)g_147bbba60;
            v15 = *(uint16_u *)v14;
            v12 = v12 & ~((uint64_t)1 << (v13 & 0x3f));
            *(uint16_u *)v14 = (uint32_t)v15 + 1 + (v15 == 0xffff);
            v13 = ctz64(v12);
        }
        v16 = ~v9;
        *(uint64_u *)&g_147bbbbe8 = v16 & v10;
        *(uint64_u *)&g_147bbbc08 = v16 & v11;
        *(uint64_u *)&g_147bbbc28 = 0;
    }
    v17 = *(uint64_u *)&g_147bbbc30;
    if (v17 != 0) {
        v18 = *(uint64_u *)&g_147bbbbf0;
        v19 = *(uint64_u *)&g_147bbbc10;
        v20 = v18 & v17;
        v21 = ctz64(v20);
        while (v20 != 0) {
            sub_14193cf00(local_39, v21 | 0x80);
            v22 = (v21 << 1) + (uint64_t)g_147bbbae0;
            v23 = *(uint16_u *)v22;
            v20 = v20 & ~((uint64_t)1 << (v21 & 0x3f));
            *(uint16_u *)v22 = (uint32_t)v23 + 1 + (v23 == 0xffff);
            v21 = ctz64(v20);
        }
        v24 = ~v17;
        *(uint64_u *)&g_147bbbbf0 = v24 & v18;
        *(uint64_u *)&g_147bbbc10 = v24 & v19;
        *(uint64_u *)&g_147bbbc30 = 0;
    }
    v25 = *(uint64_u *)&g_147bbbc38;
    if (v25 == 0) {
        return;
    }
    v26 = *(uint64_u *)&g_147bbbbf8;
    v27 = *(uint64_u *)&g_147bbbc18;
    v28 = v26 & v25;
    v29 = ctz64(v28);
    while (v28 != 0) {
        sub_14193cf00(local_39, v29 + 192);
        v30 = (v29 << 1) + (uint64_t)g_147bbbb60;
        v31 = *(uint16_u *)v30;
        v28 = v28 & ~((uint64_t)1 << (v29 & 0x3f));
        *(uint16_u *)v30 = (uint32_t)v31 + 1 + (v31 == 0xffff);
        v29 = ctz64(v28);
    }
    v32 = ~v25;
    *(uint64_u *)&g_147bbbbf8 = v32 & v26;
    *(uint64_u *)&g_147bbbc18 = v32 & v27;
    *(uint64_u *)&g_147bbbc38 = 0;
    return;
}

void sub_14193cf00(uint64_t a1, uint16_t a2)
{
    uint64_t v1, v2;

    v1 = a2;
    v2 = v1 << 2;
    *(uint64_u *)(g_147bbc050 + (v1 << 3)) = 0;
    *(uint32_u *)(g_147bbbc48 + v2) = 0;
    *(uint32_u *)(g_147bbc858 + v2) = 0;
    return;
}
