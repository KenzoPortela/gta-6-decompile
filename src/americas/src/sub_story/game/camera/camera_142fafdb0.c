#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fafdb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14159f6d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint64_t sub_142fafdb0(struct s_142fafdb0_0 *a1)
{
    struct s_14159fc60_0 *v1;
    uint32_t v2, v4, v5, v6;
    struct s_142fafdb0_33 *v3;
    void *v7, *v9;
    uint64_t v8;
    struct s_1450cb0e0_0 *v10;
    uint64_t local_98;
    uint8_t local_88[88];

    v1 = (struct s_14159fc60_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)&g_1499a9fe0;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v2 ^ v5) > 0x1ffff) {
        return (uint64_t)v1;
    }
    v6 = v3->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v3->f0x0_64;
        if (v7 != NULL) {
            v8 = v4 * v3->f0x8_32;
            local_98 = 0;
            v9 = v7 + v8;
            sub_145071840(local_88);
            *(uint64_u *)&local_88[80] = 0;
            *(uint128_t *)&local_88[64] = 0;
            sub_14159fce0(v9, &local_98);
            v1 = (struct s_14159fc60_0 *)sub_14159fc60(v1, &local_98);
            v10 = (struct s_1450cb0e0_0 *)local_98;
            if (v10 != NULL) {
                v1 = (struct s_14159fc60_0 *)sub_1450cb0e0(v10, &local_98);
            }
        }
    }
    return (uint64_t)v1;
}
