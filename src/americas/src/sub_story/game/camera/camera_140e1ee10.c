#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e1ee10.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/text/text_14042ab30.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e16570.h"
#include "americas/src/sub_story/game/camera/camera_144a501d0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

int32_t sub_140e1ee10(struct s_145100c00_0 *a1)
{
    struct s_140e1ee10_32 *v1;
    void *v2, *v6;
    struct s_140e1ee10_33 *v3;
    struct s_144a501d0_0 *v4;
    bool v5;
    struct s_140e1ee10_35 *v7;
    struct s_140e1ee10_37 *v8;
    uint64_t local_10;

    sub_145100c00(a1, &local_10);
    v1 = (struct s_140e1ee10_32 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x8_64;
    v3 = (struct s_140e1ee10_33 *)VCALL(v2, 2)(v2, &local_10);
    if (v3->f0x68_32 == *(uint32_u *)(*(uint64_u *)&g_146dd6420 + 104)) {
        v4 = (struct s_144a501d0_0 *)sub_145227ef0(v1->f0x160_64);
        if (v4 == NULL || ((uint32_t)v1->f0x88_64 & 4) == 0) {
            return 1;
        }
        v5 = (uint8_t)sub_144a501d0(v4) == 0;
    } else {
        v6 = (void *)v1->f0x8_64;
        v7 = (struct s_140e1ee10_35 *)VCALL(v6, 2)(v6);
        if (v7->f0x68_32 != *(uint32_u *)(*(uint64_u *)&g_146dd6498 + 104)) {
            return 0;
        }
        v8 = (struct s_140e1ee10_37 *)sub_1404afe70(v1->f0x9f8_32, v1->f0x9fc_32);
        if (v8 == NULL || ((uint32_t)v1->f0x88_64 & 4) == 0) {
            return 1;
        }
        v5 = *(uint64_u *)(v8->f0x210_64 + 80) == 0;
    }
    if (v5) {
        return 1;
    }
    return 0;
}
