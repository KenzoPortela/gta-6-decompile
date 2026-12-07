#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e3dca0.h"
#include "americas/src/sub_story/game/task/ai_142649c20.h"
#include "americas/src/sub_story/game/vfx/vfx_145c45c90.h"

int32_t class_146205310::vf3(int32_t a2, uint32_t a3)
{
    if (a2 < 0 || a2 == 3) {
        return 0;
    }
    if (a2 != 2) {
        if (a2 != 0) {
            if (a2 != 1) {
                return 1;
            }
            if (a3 == 1) {
                sub_142649c20(this);
            }
        }
    } else if (a3 == 1) {
        sub_145c45c90(this);
    }
    return 0;
}
