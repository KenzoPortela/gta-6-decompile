#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd72b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401f6330.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a42d0.h"
#include "americas/src/sub_story/game/peds/peds_140804940.h"

void sub_140cd72b0(void *a1, void *a2, void *a3, uint32_t a4, uint8_t a5)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1475e0ec8;
    sub_140cd7320(a2, a3, a4, *(uint64_u *)&g_1475e0ea8, v1, a5);
    *(uint64_u *)&g_1475e0eb8 = v1;
    *(uint64_u *)&g_1475e0ec8 = (v1 + 1) & 0xffffffffffffff;
    *(uint64_u *)a1 = (v1 & 0xffffffffffffff) | ((uint64_t)*(uint32_u *)&g_1475e0ea0 << 56);
    return;
}

void sub_140cd7320(void *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t rbp;
    uint32_t v1, v2, v4;
    int64_t v3, v5, v7, v8, v9;
    bool v6, v10, v15;
    uint64_t v11, v12, v13, v14, v18, v21;
    uint8_t v16, v17;
    void *v19, *v20;
    uint8_t local_50[16];

    v1 = (rbp & 0xffffffffffffff00) | a6;
    v2 = ((uint32_t)*(uint64_u *)&g_1475e0e78 >> 7) & 0xffffff;
    v3 = *(uint64_u *)&g_1475e0e78;
    v4 = v2;
    while (v4 != 0) {
        if (v3 < 4294967296) {
            pause();
            v3 = *(uint64_u *)&g_1475e0e78;
        } else {
            v5 = atomic_cas64((uint64_t)&g_1475e0e78, (uint64_t)v3, (uint64_t)(v3 + -4294967296));
            v6 = v3 == v5;
            v7 = v6 ? v3 : v5;
            if (v3 == v7) goto L_b11;
            v3 = v7;
        }
        v4 = v4 - 1;
    }
    v8 = *(uint64_u *)&g_1475e0e78;
    *(uint64_u *)local_50 = v8;
    for (;;) {
        if (v8 > 4294967295) {
            v9 = atomic_cas64((uint64_t)&g_1475e0e78, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
            v10 = v8 == v9;
            v8 = v10 ? v8 : v9;
            if (*(uint64_u *)local_50 == (uint64_t)v8) break;
            *(uint64_u *)local_50 = v8;
        } else {
            *(ptr_u *)&local_50[8] = a1;
            v11 = sub_140006180(&g_1475e0e78, 1, local_50);
            a1 = *(ptr_u *)&local_50[8];
            a3 = (uint32_t)a3;
            v1 = v1;
            if ((uint8_t)v11 != 0) break;
            v8 = *(uint64_u *)local_50;
        }
    }
L_b11:
    v12 = *(uint64_u *)&g_146cee308;
    *(uint8_t *)&g_1475e0dd8 = 2;
    v13 = a5;
    v14 = ((uint32_t)v12 & 0xf) * 144;
    v15 = v12 != -1;
    v16 = *(uint8_t *)&g_14a943950;
    *(uint16_u *)&g_1475e0e14 = f32_to_i64_trunc(1000000.0f / (float)(int64_t)(uint64_t)*(uint32_u *)(v15 ? v14 + 0x1475de4c8 : (uint64_t)&g_1498f84ac));
    *(uint8_t *)&g_1475e0e16 = v16;
    v17 = *(uint8_t *)(v15 ? v14 + 0x1475de4d0 : (uint64_t)&g_1498f84b4);
    *(uint32_u *)&g_1475e0e18 = *(uint32_u *)(v15 ? v14 + 0x1475de4cc : (uint64_t)&g_1498f84b0);
    *(uint8_t *)&g_1475e0e17 = v17 == 2;
    *(uint8_t *)&g_1475e0e1c = v1;
    *(uint32_u *)&g_1475e0e10 = a3;
    *(uint64_u *)&g_1475e0e20 = v12;
    v18 = 0;
    v19 = (void *)&g_1475e0df0;
    do {
        v20 = a1 + (v18 << 3);
        *(uint64_u *)(v19 - 16) = *(uint64_u *)(*(uint64_u *)v20 + 32);
        *(uint32_u *)(v19 - 4) = *(uint16_u *)(*(uint64_u *)v20 + 56);
        *(uint32_u *)v19 = *(uint16_u *)(*(uint64_u *)v20 + 58);
        v21 = v18 + 1;
        *(uint32_u *)(v19 - 8) = *(uint32_u *)(a2 + (v18 << 2));
        v18 = v21;
        v19 = v19 + 24;
    } while ((uint32_t)a3 != v18);
    sub_1401f6330(*(uint64_u *)&g_148759ff8, 0, &g_1475e0dd8, 1, 0, 1, &g_1475e0e78, a4, &g_1475e0ec0, v13);
    return;
}
