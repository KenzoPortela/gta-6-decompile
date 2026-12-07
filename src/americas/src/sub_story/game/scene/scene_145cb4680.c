#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb4680.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e53b0.h"

void sub_145cb4680(void)
{
    uint16_t v1, v6;
    uint8_t v2, v4, v7, v9;
    struct s_145cb4680_34 *v3;
    struct s_145cb4680_32 *v5;
    struct s_145cb4680_35 *v8;
    struct s_145cb4680_33 *v10;
    uint8_t local_28[32];

    sub_14140f340(local_28);
    v1 = *(uint16_u *)&g_14980fa9c;
    *(uint8_t *)&local_28[23] = 10;
    *(uint32_u *)&local_28[24] = 0;
    *(uint32_u *)&local_28[27] = 0;
    v2 = *(uint8_t *)&g_14980fa40;
    *(uint8_t *)&local_28[31] = 20;
    *(uint16_u *)&local_28[18] = v1;
    if (v2 != 255) {
        v3 = *(ptr_u *)&g_14980fa38;
        *(uint64_u *)local_28 = *(uint64_u *)(v3->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v3->f0xc68_64 + ((uint64_t)v2 << 2)) >> 15) & 0x1ff) << 3));
        sub_140b5a490(local_28);
    }
    v4 = *(uint8_t *)&g_14980fa41;
    if (v4 != 255) {
        v5 = *(ptr_u *)&g_14980fa38;
        *(uint64_u *)local_28 = *(uint64_u *)(v5->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v5->f0xc68_64 + ((uint64_t)v4 << 2)) >> 15) & 0x1ff) << 3));
        sub_140b5a490(local_28);
    }
    v6 = *(uint16_u *)&g_14980fa9e;
    *(uint16_u *)&local_28[16] = *(uint16_u *)&g_14980faa2;
    v7 = *(uint8_t *)&g_14980fa42;
    *(uint16_u *)&local_28[18] = v6;
    if (v7 != 255) {
        v8 = *(ptr_u *)&g_14980fa38;
        *(uint64_u *)local_28 = *(uint64_u *)(v8->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v8->f0xc68_64 + ((uint64_t)v7 << 2)) >> 15) & 0x1ff) << 3));
        sub_140b5a490(local_28);
    }
    v9 = *(uint8_t *)&g_14980fa43;
    if (v9 != 255) {
        v10 = *(ptr_u *)&g_14980fa38;
        *(uint64_u *)local_28 = *(uint64_u *)(v10->f0xc78_64 + ((uint64_t)((*(uint32_u *)(v10->f0xc68_64 + ((uint64_t)v9 << 2)) >> 15) & 0x1ff) << 3));
        sub_140b5a490(local_28);
    }
    return;
}
