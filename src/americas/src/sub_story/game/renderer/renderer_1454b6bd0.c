#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde6d0.h"
#include "americas/src/sub_story/game/task/ai_142e89cc0.h"
#include "americas/src/sub_story/game/text/text_142e8c890.h"

void sub_1454b6bd0(struct s_1454b6bd0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x678_32;
    if (v1 < 1) {
        sub_140cde6d0(a1); return;
    }
    v2 = (int64_t)v1 * 272;
    v3 = 0;
    do {
        v4 = (void *)(a1->f0x670_64 + v3);
        if (*(uint8_t *)(v4 + 260) != 1) goto continue_b3;
        if ((uint8_t)sub_142e8c890(v4) == 0) {
            sub_142e8a810(a1, v4);
        }
    continue_b3:
        v3 = v3 + 272;
    } while (v2 != v3);
    sub_140cde6d0(a1); return;
}
