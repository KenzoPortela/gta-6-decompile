#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14528cc90.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"

int8_t sub_14528cc90(struct s_14528cc90_0 *a1)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a1->f0x1358_8 == 0 && a1->f0x135c_8 == 0), 1)) {
        v1 = a1->f0x1270_32;
        if ((~v1 & 0x1ffff) != 0) {
            if (sub_144de7c70(v1) == 0) {
                return 0;
            }
        }
        v2 = a1->f0x1334_32 | a1->f0x1324_32;
        return v2 != 0;
    }
    return 0;
}
