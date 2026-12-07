#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143a126e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140494690.h"
#include "americas/src/sub_story/game/renderer/renderer_140f48180.h"
#include "americas/src/sub_story/game/audio/audio_1413dfc00.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/script/script_1453d5400.h"
#include "americas/src/sub_story/game/script/script_1453d5450.h"

struct s_1453d5400_16 *sub_143a126e0(void)
{
    uint32_t v1, v2, v3, v5, v8, v9, v11;
    uint64_t v4, v6;
    struct s_143a126e0_32 *v7;
    void *v10;
    uint8_t local_1b8[113];

    sub_1453d5450();
    *(uint128_t *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[16] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1b8[24] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_1b8[32] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_1b8[40] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_1b8[104] = 0x3f80000000000000;
    *(v256_u *)&local_1b8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[68] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_1b8[112] = 0;
    v1 = *(uint32_u *)&g_14abb3364;
    v2 = atomic_add32((uint64_t)&g_14abb6368, 1);
    if (v2 >= v1) {
        return (struct s_1453d5400_16 *)sub_1453d5400();
    }
    v3 = v2;
    do {
        v4 = (uint64_t)v3 * 24;
        v5 = *(uint32_u *)(g_14abb3378 + v4);
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_b8;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_b8;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b8;
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_141761e50(v10 + (uint32_t)v6 * v7->f0x8_32, (void *)&g_14abb3368 + v4, local_1b8);
        }
    continue_b8:
        v11 = atomic_add32((uint64_t)&g_14abb6368, 1);
        v3 = v11;
    } while (v3 < v1);
    return (struct s_1453d5400_16 *)sub_1453d5400();
}
