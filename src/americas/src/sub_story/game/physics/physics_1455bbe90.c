#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bbe90.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"

void sub_1455bbe90(uint8_t a1, uint8_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v8, v10, v11, v12;
    uint16_t v5, v7, v9, v13;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = 330;
        do {
            *(uint64_u *)(g_1484c57a6 + v1) = 0;
            *(uint8_t *)(g_1484c57c0 + v1) = 0;
            v1 = v1 + 336;
        } while (v1 != 0x6f8a);
    } else {
        if (__builtin_expect(!!(a1 == 0), 1)) {
            v2 = 332;
            for (;;) {
                v3 = v2 + (uint64_t)g_1484c57be;
                if (*(uint8_t *)v3 == 0) goto continue_1455bbef7;
                *(uint8_t *)v3 = 1;
                *(uint16_u *)(g_1484c57b4 + v2) = 0xffff;
                v4 = v2 + (uint64_t)g_1484c57b0;
                v5 = *(uint16_u *)v4;
                if (v5 != 0xffff) {
                    *(uint16_u *)v4 = v5 + 1;
                }
                v6 = v2 + (uint64_t)g_1484c57b2;
                v7 = *(uint16_u *)v6;
                if (v7 != 0xffff) {
                    *(uint16_u *)v6 = v7 + 1;
                }
                v8 = v2 + (uint64_t)g_1484c57c0;
                v9 = *(uint16_u *)v8;
                if (v9 != 0xffff) {
                    *(uint16_u *)v8 = v9 + 1;
                }
                *(uint32_u *)(g_1484c57ac + v2) = 0xc47a0000;
            continue_1455bbef7:
                if (v2 == 0x6e3c) {
                    return;
                }
                v2 = v2 + 336;
            }
        }
        v10 = 332;
        do {
            v11 = v10 + (uint64_t)g_1484c57be;
            if (*(uint8_t *)v11 == 0) goto continue_1455bbf74;
            *(uint8_t *)v11 = 1;
            *(uint16_u *)(g_1484c57b4 + v10) = 0xffff;
            v12 = v10 + (uint64_t)g_1484c57b0;
            v13 = *(uint16_u *)v12;
            if (v13 != 0xffff) {
                *(uint16_u *)v12 = v13 + 1;
            }
            *(uint16_u *)(g_1484c57b2 + v10) = 0xffff;
            *(uint16_u *)(g_1484c57c0 + v10) = 0xffff;
            *(uint32_u *)(g_1484c57ac + v10) = 0xc47a0000;
        continue_1455bbf74:
            v10 = v10 + 336;
        } while (v10 != 0x6f8c);
    }
    return;
}
