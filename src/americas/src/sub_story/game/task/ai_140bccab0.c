#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bccab0.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"

int32_t sub_140bccab0(struct s_140979850_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4;

    if ((uint32_t)a2 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v2 = v2 + (uint32_t)sub_140979890(a1, (uint8_t)v1);
            v3 = v1 + 1;
            if ((uint32_t)a2 == v3) break;
            a2 = (uint32_t)a2;
            v1 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint32_t)sub_140979850(a1) * a3 + v2;
    return v4;
}
