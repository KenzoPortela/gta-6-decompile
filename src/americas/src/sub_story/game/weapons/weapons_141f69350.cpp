#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141f69350.h"
#include "americas/src/sub_story/game/scene/scene_14052f7a0.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"
#include "americas/src/sub_story/game/text/text_1410fd030.h"
#include "americas/src/sub_story/game/scene/scene_14534b3e0.h"

int8_t sub_141f69350(struct class_146197370 *a1)
{
    uint8_t v1;

    if ((a1->f0x4b_8 & 0x20) == 0) {
        return 0;
    }
    v1 = a1->f0x64_8;
    if ((v1 & 2) == 0) {
        if ((v1 & 1) != 0) {
            return 1;
        }
        return sub_1410fd260(((struct class_146197250 *)((struct class_146197250 *)a1))->vf23());
    }
    return 0;
}
