#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438d4ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2700.h"
#include "americas/src/sub_story/game/stats/stats_141d76d50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t sub_1438d4ad0(void)
{
    void *v1, *v3, *v5, *v9, *v10, *v20, *v23;
    uint32_t v2, v6, v13, v15;
    struct s_1438d4ad0_32 *v4;
    uint64_t v7, v8, v11, v14, v18, v21, v22, v24, v25, v26;
    struct s_1450cb0e0_0 *v12;
    struct s_1438d4ad0_33 *v16, *v17;
    uint16_t v19;

    v1 = *(ptr_u *)&g_1492ab4b8;
    v2 = *(uint32_u *)&g_1492ab4b4;
    if (v2 != 0) {
        v3 = v1 + ((uint64_t)v2 << 3);
        do {
            v4 = *(ptr_u *)v1;
            if (v4 == NULL) goto continue_b14;
            v5 = (void *)v4->f0x20_64;
            v6 = v4->f0x1c_32;
            if (v6 != 0) {
                v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 5);
                v8 = 0;
                do {
                    v9 = v5 + v8;
                    *(uint32_u *)(v9 + 20) = 0;
                    v10 = v9 + 24;
                    v11 = *(uint64_u *)v10;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    *(uint32_u *)(v9 + 16) = 0;
                    *(uint64_u *)v10 = 0;
                    v8 = v8 + 48;
                } while (v7 != v8);
                v5 = (void *)v4->f0x20_64;
            }
            v4->f0x1c_32 = 0;
            if (v5 != NULL) {
                sub_144d9c130(v5);
            }
            v4->f0x18_32 = 0;
            v4->f0x20_64 = 0;
            v12 = (struct s_1450cb0e0_0 *)v4->f0x10_64;
            if (v12 != NULL) {
                sub_1450cb0e0(v12, (void *)v4 + 16);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
        continue_b14:
            v1 = v1 + 8;
        } while (v1 != v3);
        v1 = *(ptr_u *)&g_1492ab4b8;
    }
    *(uint32_u *)&g_1492ab4b4 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492ab4b0 = 0;
    *(uint64_u *)&g_1492ab4b8 = 0;
    v13 = *(uint32_u *)&g_1492ab4a0;
    if (v13 != 0) {
        v14 = 0;
        v15 = v13;
        do {
            v16 = *(ptr_u *)(*(uint64_u *)&g_1492ab498 + (v14 << 3));
            if (v16 == NULL) goto continue_b37;
            do {
                v17 = (struct s_1438d4ad0_33 *)v16->f0x90_64;
                if (v16->f0x8a_16 != 0) {
                    v18 = v16->f0x80_64;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                }
                v19 = v16->f0x7a_16;
                if (v19 != 0) {
                    v20 = (void *)v16->f0x70_64;
                    v21 = (uint64_t)((uint32_t)v19 << 4) * 3;
                    v22 = 0;
                    do {
                        v23 = v20 + v22;
                        if (*(uint16_u *)(v23 + 42) == 0) goto continue_b29;
                        v24 = *(uint64_u *)(v23 + 32);
                        if (v24 != 0) {
                            sub_144d9c130(v24);
                        }
                    continue_b29:
                        v22 = v22 + 48;
                    } while (v21 != v22);
                    if (v20 != NULL) {
                        sub_144d9c130(v20);
                    }
                }
                if (v16->f0x6a_16 == 0) goto continue_b35;
                v25 = v16->f0x60_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
            continue_b35:
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 160);
                v16 = v17;
            } while (v16 != NULL);
            v15 = *(uint32_u *)&g_1492ab4a0;
        continue_b37:
            v14 = v14 + 1;
        } while (v14 < v15);
    }
    v26 = *(uint64_u *)&g_1492ab498;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    *(uint64_u *)&g_1492ab498 = 0;
    *(uint32_u *)&g_1492ab4a8 = 0;
    *(uint32_u *)&g_1492ab4a0 = 0;
    return 0;
}
