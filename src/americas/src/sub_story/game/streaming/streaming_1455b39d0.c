#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b39d0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c4a50.h"
#include "americas/src/sub_story/game/system/system_14193cc90.h"

void sub_1455b39d0(struct s_1455b39d0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27;

    v1 = ~*(uint64_u *)&g_147bbbc20 & *(uint64_u *)&g_147bbbc00;
    v2 = ctz64(v1);
    while (v1 != 0) {
        v3 = *(uint16_u *)(g_147bbb9e0 + (v2 << 1));
        v4 = a1->f0x0_64;
        v5 = a1->f0x8_64;
        if (v4 == 0) {
            v6 = ((fn_t)v5)((uint32_t)v2, v3);
        } else {
            v6 = ((fn_t)v5)(v4, (uint32_t)v2, v3);
        }
        if ((uint8_t)v6 == 0) {
            return;
        }
        v1 = v1 & ~((uint64_t)1 << (v2 & 0x3f));
        v2 = ctz64(v1);
    }
    v7 = ~*(uint64_u *)&g_147bbbc28 & *(uint64_u *)&g_147bbbc08;
    v8 = ctz64(v7);
    while (v7 != 0) {
        v9 = *(uint16_u *)(g_147bbba60 + (v8 << 1));
        v10 = a1->f0x0_64;
        v11 = a1->f0x8_64;
        v12 = v8 + 64;
        if (v10 == 0) {
            v13 = ((fn_t)v11)((uint32_t)v12, v9);
        } else {
            v13 = ((fn_t)v11)(v10, v12, v9);
        }
        if ((uint8_t)v13 == 0) {
            return;
        }
        v7 = v7 & ~((uint64_t)1 << (v8 & 0x3f));
        v8 = ctz64(v7);
    }
    v14 = ~*(uint64_u *)&g_147bbbc30 & *(uint64_u *)&g_147bbbc10;
    v15 = ctz64(v14);
    while (v14 != 0) {
        v16 = *(uint16_u *)(g_147bbbae0 + (v15 << 1));
        v17 = a1->f0x0_64;
        v18 = a1->f0x8_64;
        v19 = v15 | 0x80;
        if (v17 == 0) {
            v20 = ((fn_t)v18)((uint32_t)v19, v16);
        } else {
            v20 = ((fn_t)v18)(v17, v19, v16);
        }
        if ((uint8_t)v20 == 0) {
            return;
        }
        v14 = v14 & ~((uint64_t)1 << (v15 & 0x3f));
        v15 = ctz64(v14);
    }
    v21 = ~*(uint64_u *)&g_147bbbc38 & *(uint64_u *)&g_147bbbc18;
    if (v21 == 0) {
        return;
    }
    v22 = ctz64(v21);
    for (;;) {
        v23 = *(uint16_u *)(g_147bbbb60 + (v22 << 1));
        v24 = a1->f0x0_64;
        v21 = v21 & ~((uint64_t)1 << (v22 & 0x3f));
        v25 = a1->f0x8_64;
        v26 = v22 + 192;
        v22 = ctz64(v21);
        if (v24 == 0) {
            v27 = ((fn_t)v25)((uint32_t)v26, v23);
        } else {
            v27 = ((fn_t)v25)(v24, v26, v23);
        }
        if ((uint8_t)v27 == 0 || v21 == 0) {
            return;
        }
    }
}
