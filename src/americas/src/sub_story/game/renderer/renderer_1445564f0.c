#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1445564f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/scene/scene_1418405e0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/network/network_145b2a770.h"

struct s_1445564f0_16 *sub_1445564f0(struct s_1445564f0_0 *a1)
{
    uint32_t v1, v6, v7;
    uint64_t v2, v3, v10;
    void *v4;
    struct s_1445564f0_32 *v5;
    struct s_1445564f0_16 *v8;
    struct s_1445564f0_34 *v9;
    struct s_1452cda60_0 *v11;
    struct s_1452cda60_1 *v12;

    v1 = a1->f0x10_32;
    v2 = a1->f0x14_32;
    v3 = (uint64_t)v1 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (void *)((((v1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        } else {
            v4 = NULL;
        }
    }
    v8 = (struct s_1445564f0_16 *)sub_145b2a770(v4, v2);
    if (v8 == NULL) {
        return v8;
    }
    v8->f0x8c_32 = a1->f0x0_32;
    v9 = *(ptr_u *)&g_14ab760a0;
    v10 = sub_144ec34b0(*(uint32_u *)(a1->f0x8_64 + 156));
    sub_1418405e0(*(uint64_u *)(v9->f0x440_64 + 2040), v10);
    v11 = (struct s_1452cda60_0 *)v8->f0x48_64;
    v12 = (struct s_1452cda60_1 *)sub_1452cda10(v8->f0x40_64);
    return sub_1452cda60(v11, v12, 1, 1);
}
