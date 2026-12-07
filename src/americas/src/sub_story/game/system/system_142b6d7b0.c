#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142b6d7b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/system/system_141945be0.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/system/system_1457e1640.h"

void sub_142b6d7b0(struct class_146333ee0 *a1)
{
    struct s_142b6d7b0_32 *v1;
    struct s_142b6d7b0_33 *v2;
    uint64_t v3, v6;
    struct s_142b6d7b0_35 *v4;
    struct s_142b6d7b0_34 *v5;
    struct s_142b6d7b0_36 *v7;

    v1 = (struct s_142b6d7b0_32 *)sub_141945be0(a1->f0x278_32);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab7f650;
    v3 = sub_1400ff260(v2->f0x160_64, v2->f0x168_16, v1->f0x10_32);
    if (v3 != 0) {
        v4 = (struct s_142b6d7b0_35 *)sub_1457e1640(a1, 1);
        if (v4 != NULL && v4->f0x8_64 != v3) {
            sub_142ff48f0(v4, v3);
        }
    }
    v5 = *(ptr_u *)&g_14ab7f650;
    v6 = sub_1400ff260(v5->f0x160_64, v5->f0x168_16, v1->f0x14_32);
    if (v6 != 0) {
        v7 = (struct s_142b6d7b0_36 *)sub_1457e1640(a1, 0);
        if (v7 != NULL && v7->f0x8_64 != v6) {
            sub_142ff48f0(v7, v6); return;
        }
    }
    return;
}
