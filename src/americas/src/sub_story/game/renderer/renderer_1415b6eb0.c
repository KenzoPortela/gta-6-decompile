#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b6eb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/camera/camera_1424497a0.h"
#include "americas/src/sub_story/game/scene/scene_142966e50.h"
#include "americas/src/sub_story/game/audio/audio_144f20ff0.h"

void sub_1415b6eb0(struct s_1415b6eb0_0 *a1)
{
    struct s_1415b6eb0_32 *v1;
    struct s_1415b6eb0_33 *v2;
    uint64_t v3;
    struct s_1415b6eb0_34 *v4;
    uint32_t v5, v6;
    uint8_t local_44[12];
    uint8_t local_38[32];

    if (a1->f0x17_8 != 1) {
        return;
    }
    v1 = (struct s_1415b6eb0_32 *)VCALL(a1, 1)(a1);
    if (v1 == NULL) {
        a1->f0x17_8 = 0;
        return;
    }
    v2 = (struct s_1415b6eb0_33 *)sub_144f20ff0(v1->f0x9c_32);
    if (v2 == NULL) {
        a1->f0x17_8 = 0;
        return;
    }
    sub_142966ee0(v2);
    if (a1->f0x16_8 == 1 && a1->f0x14_8 <= 5) {
        v3 = a1->f0xc_64;
        if (v2->f0x58_32 == (uint32_t)v3) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000;
            *(ptr_u *)local_38 = local_44;
            *(uint32_u *)local_44 = v6 | v5;
            *(uint64_u *)&local_44[4] = v3;
            *(ptr_u *)&local_38[8] = (void *)sub_1424497a0;
            *(ptr_u *)&local_38[16] = (void *)sub_14236bed0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_38);
        }
    }
    a1->f0x17_8 = 0;
    return;
}
