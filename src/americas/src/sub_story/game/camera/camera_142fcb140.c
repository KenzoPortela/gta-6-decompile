#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fcb140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1409f3640.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c0070.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142fcba10.h"

uint64_t sub_142fcb140(struct s_142fcb140_0 *a1)
{
    uint32_t v1, v6;
    uint64_t v2, v4;
    struct s_142fcb140_32 *v3;
    struct s_142fcb140_33 *v5;
    uint32_t local_3c;
    uint8_t local_38[32];

    v1 = a1->f0x3a4_32;
    v2 = a1->f0x158_64;
    v3 = (struct s_142fcb140_32 *)sub_1410c0070(v2, v1);
    if (v3 != NULL) {
        v4 = sub_141778ed0(v2, v1);
        if (v4 == 0 || (v3->f0x145_8 & 1) == 0) {
            v3 = (struct s_142fcb140_32 *)v4;
        } else {
            v5 = *(ptr_u *)&g_1499a9fe0;
            v6 = (uint32_t)((v4 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            local_3c = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
            *(ptr_u *)local_38 = &local_3c;
            *(ptr_u *)&local_38[8] = (void *)sub_142fcba10;
            *(ptr_u *)&local_38[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            v3 = (struct s_142fcb140_32 *)sub_1402e5b80(4, local_38);
        }
    }
    return (uint64_t)v3;
}
