#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c5cb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_14025f620.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/system/system_14081bc40.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/peds/peds_140fc6050.h"
#include "americas/src/sub_story/game/peds/peds_140fc77a0.h"
#include "americas/src/sub_story/game/peds/peds_14121c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/task/ai_1439c5dd0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

struct s_1439c5cb0_16 *sub_1439c5cb0(struct s_1439c5cb0_0 *a1)
{
    uint64_t v1;
    void *v2, *v3;
    uint32_t v4, v6;
    struct s_1439c5cb0_36 *v5;
    struct s_1439c5cb0_16 *v7;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = a1->f0x8_64;
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_1439c5dd0;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    *(ptr_u *)&local_48[8] = v2;
    sub_1402e5b80(4, local_38);
    if ((uint8_t)sub_140fc7930(a1->f0x8_64 & 0xfffffffffffffff0) != 0) {
        sub_140d00510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1640), a1);
    }
    if ((uint8_t)sub_140b733e0(a1->f0x17b8_32, v2) != 0) {
        sub_140d00510(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1656), a1);
    }
    v3 = v2 + 156;
    v4 = *(uint32_u *)v3;
    v5 = (struct s_1439c5cb0_36 *)sub_144ef6110(v4);
    if (v5 == NULL || v5->f0x115_8 != 1) {
        v6 = v4;
    } else {
        sub_14121c8e0(a1);
        v6 = *(uint32_u *)v3;
    }
    if ((uint8_t)sub_140686420(v6) != 0) {
        sub_140fc6500(a1, 1);
    }
    v7 = (struct s_1439c5cb0_16 *)sub_144fa1860(*(uint32_u *)v3);
    if (v7 != NULL && (v7->f0xe50_8 & 1) != 0) {
        a1->f0x15d1_8 = a1->f0x15d1_8 & 0xf7;
    }
    return v7;
}
