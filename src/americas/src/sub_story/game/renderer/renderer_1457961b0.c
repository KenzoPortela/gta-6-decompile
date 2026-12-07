#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457961b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fdfa0.h"
#include "americas/src/sub_story/game/task/ai_141672d50.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"

int32_t sub_1457961b0(struct class_1463ba0c0 *a1, struct s_1457961b0_1 *a2)
{
    uint64_t v1, v2;
    struct s_1457961b0_32 *v3;

    if ((uint8_t)sub_141677740(a2->f0x30_8, a2->f0x9c_32) != 0) {
        if ((uint8_t)sub_140482910(a1->f0x10_64, 1) != 0) {
            return 2;
        }
    }
    sub_141677a70(a1->f0x150_64, a2);
    v1 = sub_141677720(a1->f0xd0_32);
    sub_141677790(a1, a2, (uint8_t)v1, 1);
    sub_141677710(a1, a1->f0x318_64);
    v2 = a1->f0x7f0_64;
    if ((v2 & 0x4000010020000) != 0) {
        a1->f0x7f0_64 = v2 & 0xfffbffffeffdffff;
    }
    if (a2->f0x30_8 == 3) {
        v3 = (struct s_1457961b0_32 *)sub_144eda820(a2->f0x9c_32);
        if (v3 != NULL) {
            v3->f0x11_8 = v3->f0x11_8 | 0x80;
        }
    }
    sub_1416779f0(a1, 0);
    return 0;
}
