#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

int32_t sub_1413a7c20(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v7, v11, v18;
    uint64_t v4, v5, v10, v14, v16;
    struct s_1413a7c20_32 *v6;
    uint8_t v8;
    void *v9, *v17;
    uint16_t v12;
    struct s_1413a7c20_33 *v13, *v15;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    if (a3 == 0 || *(uint32_u *)&g_14a9f6acc == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v2 = *(uint32_u *)&g_14a9f6ac8;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v3 = v2 - 1;
    v4 = *(uint64_u *)&g_14a9f6ad0;
    v5 = v3 & a2;
    v6 = (struct s_1413a7c20_32 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    v8 = v7 != 0;
    if (((v7 == a2) | (v7 == 0)) == 0) {
        v9 = (void *)(v4 + 32);
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v9 - v4) >> 5) & v3;
            v10 = v5 << 5;
            v6 = (struct s_1413a7c20_32 *)(v4 + v10);
            v11 = *(uint32_u *)v6;
            v8 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a2) break;
        }
    }
    if (v8 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v12 = v6->f0x18_16;
    if (v12 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v13 = (struct s_1413a7c20_33 *)v6->f0x10_64;
    v14 = v12;
    v15 = v13;
    do {
        v16 = v14 >> 1;
        v17 = (void *)v15 + (v16 << 3);
        v18 = *(uint32_u *)v17;
        v14 = v18 >= a3 ? v16 : ~v16 + v14;
        v15 = (struct s_1413a7c20_33 *)(v18 < a3 ? (uint64_t)v17 + 8 : (uint64_t)v15);
    } while ((int64_t)v14 > 0);
    if ((uint64_t)v15 == (uint64_t)v13 + ((uint64_t)v12 << 3) || v15->f0x0_32 != a3) {
        v1 = 0;
    } else {
        v1 = v15->f0x4_32;
    }
    *(uint32_u *)a1 = v1;
    return v1;
}
