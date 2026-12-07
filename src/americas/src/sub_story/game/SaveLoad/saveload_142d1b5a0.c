#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142d1b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/text/text_1446a0590.h"
#include "americas/src/sub_story/game/task/ai_1453a7680.h"

int32_t class_1463766a0__vf3(uint64_t a1, uint64_t a2, void *a3)
{
    uint64_t v1;
    struct s_1453a7b60_0 *v2;
    uint32_t v3, v4;
    struct s_1446a0f30_0 *v5;
    int32_t v6;

    v1 = *(uint64_u *)a3 + 0x2a070;
    v2 = *(ptr_u *)v1;
    if ((int32_t)sub_1453a7b60(v2) < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (struct s_1446a0f30_0 *)sub_1453a7bd0(v2, v3);
        if (v5 != NULL) {
            v4 = v4 + (uint8_t)sub_1446a0f30(v5);
            v2 = *(ptr_u *)v1;
        }
        v6 = v3 + 1;
        if (v6 < (int32_t)sub_1453a7b60(v2)) {
            v3 = v6;
        } else {
            break;
        }
    }
    return v4;
}
