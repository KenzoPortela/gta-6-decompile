#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14200ce20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/physics/physics_1403e2320.h"
#include "americas/src/sub_story/game/renderer/renderer_140a1cac0.h"
#include "americas/src/sub_story/game/stats/stats_140f7c7b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141518420.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_14200ce20(void)
{
    uint64_t v1, v2, v3, v5, v8, v9, v12, v14, v15, v16;
    uint32_t v4, v10;
    void *v6, *v11;
    struct s_1450cb0e0_0 *v7;
    struct s_1450cb0e0_0 *v13;
    v256_t v17, v18;
    uint64_t local_80;

    v1 = 0;
    do {
        v2 = v1 * 752;
        *(uint32_u *)(g_1484be240 + v2) = 1;
        *(uint64_u *)(g_1484be244 + v2) = 0x3f800000;
        *(uint32_u *)(g_1484be24c + v2) = 0x41800000;
        *(uint64_u *)(g_1484be314 + v2) = 0x400000003a83126f;
        *(uint64_u *)(g_1484be314 + v2 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_1484be330 + v2) = 0;
        *(uint32_u *)(g_1484be348 + v2) = 0x3f800000;
        *(uint64_u *)(g_1484be478 + v2) = 0;
        *(uint64_u *)(g_1484be480 + v2) = 0xffffffff00000000;
        *(v256_u *)(g_1484be360 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1484be380 + v2) = v256(0, 0, 0, 0);
        *(uint64_u *)(g_1484be3a0 + v2) = 0;
        sub_144e3af40((void *)&g_1484be48c + v2);
        v3 = v2 + (uint64_t)g_1484be3ac;
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            v5 = (uint64_t)v4 << 3;
            v6 = (void *)&g_1484be3b0 + v2;
            for (;;) {
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) {
                    sub_1450cb0e0(v7, v6);
                }
                *(uint64_u *)v6 = 0;
                v6 = v6 + 8;
                v8 = v5 - 8;
                local_80 = (uint64_t)v6;
                if (v5 == 8) break;
                v5 = v8;
            }
        }
        *(uint32_u *)v3 = 0;
        *(uint16_u *)(g_1484be488 + v2) = 0;
        *(uint32_u *)(g_1484c1d00 + v2) = 1;
        *(uint64_u *)(g_1484c1d04 + v2) = 0x3f800000;
        *(uint32_u *)(g_1484c1d0c + v2) = 0x41800000;
        *(uint64_u *)(g_1484c1dd4 + v2) = 0x400000003a83126f;
        *(uint64_u *)(g_1484c1dd4 + v2 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_1484c1df0 + v2) = 0;
        *(uint32_u *)(g_1484c1e08 + v2) = 0x3f800000;
        *(uint64_u *)(g_1484c1f38 + v2) = 0;
        *(uint64_u *)(g_1484c1f40 + v2) = 0xffffffff00000000;
        *(v256_u *)(g_1484c1e20 + v2) = v256(0, 0, 0, 0);
        *(v256_u *)(g_1484c1e40 + v2) = v256(0, 0, 0, 0);
        *(uint64_u *)(g_1484c1e60 + v2) = 0;
        sub_144e3af40((void *)&g_1484c1f4c + v2);
        v9 = v2 + (uint64_t)g_1484c1e6c;
        v10 = *(uint32_u *)v9;
        if (v10 == 0) goto continue_b3;
        v11 = (void *)&g_1484c1e70 + v2;
        v12 = (uint64_t)v10 << 3;
        for (;;) {
            v13 = *(ptr_u *)v11;
            if (v13 != NULL) {
                sub_1450cb0e0(v13, v11);
            }
            *(uint64_u *)v11 = 0;
            v11 = v11 + 8;
            v14 = v12 - 8;
            if (v12 == 8) break;
            v12 = v14;
        }
    continue_b3:
        *(uint32_u *)v9 = 0;
        *(uint16_u *)(g_1484c1f48 + v2) = 0;
        v1 = v1 + 1;
    } while (v1 != 20);
    v15 = 332;
    do {
        *(uint32_u *)(g_1484c5684 + v15) = 1;
        *(uint64_u *)(g_1484c5688 + v15) = 0x3f800000;
        *(uint32_u *)(g_1484c5690 + v15) = 0x41800000;
        *(uint64_u *)(g_1484c5758 + v15) = 0x400000003a83126f;
        *(uint64_u *)(g_1484c5758 + v15 + 8) = 0x3f80000000000000;
        *(uint128_t *)(g_1484c5774 + v15) = 0;
        *(uint32_u *)(g_1484c578c + v15) = 0x3f800000;
        *(uint32_u *)(g_1484c57b0 + v15) = 0xffff0000;
        *(uint16_u *)(g_1484c57c0 + v15) = 0xffff;
        *(uint64_u *)(g_1484c57a4 + v15) = 0;
        *(uint8_t *)(g_1484c57be + v15) = 0;
        v16 = v15 + (uint64_t)g_1484c57bf;
        *(uint8_t *)v16 = *(uint8_t *)v16 & 0x80;
        *(uint16_u *)(g_1484c57b4 + v15) = 0xffff;
        *(uint32_u *)(g_1484c57b8 + v15) = 0xffffffff;
        *(uint16_u *)(g_1484c57bc + v15) = 255;
        *(uint64_u *)(g_1484c5674 + v15) = 0x100000000;
        v15 = v15 + 336;
    } while (v15 != 0x89cc);
    v17 = *(v256_t *)&g_145f43820;
    v18 = *(v256_t *)&g_14615d3a0;
    *(uint64_u *)&g_1484a59f8 = 0x2000a00080000;
    *(uint64_u *)&g_1484a5a00 = 0x2000e00440000;
    *(v256_t *)&g_1484ce040 = v17;
    *(v256_t *)&g_1484ce060 = v18;
    *(uint64_u *)&g_1484ce080 = 0x1100000010;
    *(uint64_u *)((void *)&g_1484ce080 + 8) = 0x1300000012;
    return;
}
