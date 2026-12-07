#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142024d80.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"

int8_t sub_142024d80(struct class_146404bd0 *a1)
{
    uint8_t v1;
    struct s_142024d80_32 *v2;

    if ((a1->f0xb6c_8 & 1) != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_142024d80_32 *)sub_140d489f0(a1->f0x224_32, a1->f0x2cc_32);
        v1 = (v2->f0xf9_8 & 1) == 0;
    }
    return v1;
}
