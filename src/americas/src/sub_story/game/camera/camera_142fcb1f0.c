#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcb1f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_140c4c800.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142fcba10.h"

uint64_t sub_142fcb1f0(struct s_142fcb1f0_0 *a1)
{
    uint32_t v1, v7;
    uint64_t v2, v4;
    void *v3;
    struct s_142fcb1f0_32 *v5;
    struct s_142fcb1f0_33 *v6;
    uint32_t local_44;
    uint8_t local_40[32];

    v1 = a1->f0x3a4_32;
    v2 = a1->f0x158_64;
    v3 = (void *)sub_141778ed0(v2, v1);
    if (v3 != NULL) {
        v4 = sub_1410c0070(v2, v1);
        VCALL(v3, 20)(v3, v4);
        v5 = (struct s_142fcb1f0_32 *)sub_1410c0070(a1->f0x158_64, a1->f0x3a4_32);
        if (v5 == NULL || (v5->f0x14d_8 & 0x40) == 0) {
            v6 = *(ptr_u *)&g_1499a9fe0;
            v7 = (uint32_t)(((uint64_t)v3 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
            local_44 = (*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
            *(ptr_u *)local_40 = &local_44;
            *(ptr_u *)&local_40[8] = (void *)sub_142fcba10;
            *(ptr_u *)&local_40[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            v3 = (void *)sub_1402e5b80(4, local_40);
        } else {
            v3 = (void *)v5;
        }
    }
    return (uint64_t)v3;
}
