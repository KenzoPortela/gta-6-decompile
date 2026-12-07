#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144551740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fbf90.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/streaming/streaming_145bebba0.h"

struct s_144551740_16 *sub_144551740(struct s_144551740_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3;
    void *v4;
    struct s_144551740_32 *v5;
    struct s_144551740_16 *v8;
    struct s_1452cda60_0 *v9;
    struct s_1452cda60_1 *v10;

    v1 = a1->f0x4_32;
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    v8 = (struct s_144551740_16 *)sub_145bebd60(v4, v2);
    if (v8 == NULL) {
        return v8;
    }
    v8->f0x200_32 = *(uint32_u *)&g_14abbef40;
    v9 = (struct s_1452cda60_0 *)v8->f0x48_64;
    v10 = (struct s_1452cda60_1 *)sub_1452cda10(v8->f0x40_64);
    return sub_1452cda60(v9, v10, 1, 1);
}
