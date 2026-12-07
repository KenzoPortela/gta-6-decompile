#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142062930.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_14089b8f0.h"
#include "americas/src/sub_story/game/peds/peds_1408fc920.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"

void sub_142062930(struct class_146519000 *a1)
{
    uint64_t v1;
    struct s_142062930_33 *v2;
    struct s_142062930_34 *v3;
    uint16_t v4;
    struct s_142062930_36 *v5;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_142062930_33 *)sub_144e591d0(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142062930_34 *)v2->f0x130_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144eba540(*(uint32_u *)(v3->f0x60_64 + 112)) == 0) {
        return;
    }
    v4 = v3->f0x84_16;
    sub_1408fc920(a1, VCALL(v3, 21)(v3), v4);
    if (a1->f0x488_8 == 0) {
        a1->f0x488_8 = 1;
    }
    if (a1->f0x4a0_8 != 0) {
        a1->f0x4a0_8 = 0;
    }
    sub_14089b8f0((void *)v2 + 304, 0);
    v5 = (struct s_142062930_36 *)sub_144e23bb0(*(uint32_u *)v1);
    if (v5 != NULL) {
        v5->f0x20_8 = 1;
    }
    return;
}
