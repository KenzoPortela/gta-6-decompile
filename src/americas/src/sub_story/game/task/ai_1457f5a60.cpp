#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1457f5a60.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb4ca0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/renderer/renderer_144c66b10.h"
#include "americas/src/sub_story/game/task/ai_14524c040.h"
#include "americas/src/sub_story/game/task/ai_1452ec1a0.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"

void class_146706290::sub_1457f5a60()
{
    struct s_1457f5a60_32 *v1;
    uint64_t local_20;

    if (this->f0xb8_8 == 1) {
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_20);
        v1 = (struct s_1457f5a60_32 *)local_20;
        sub_14524c040(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40)));
        this->sub_144c66b10(((struct class_1463cd830 *)(v1)));
        sub_1452ec1a0(((struct s_1400716e0_0 *)(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40))); return;
    }
    return;
}
