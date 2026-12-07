#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14154b3c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/script/script_14154b440.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b3770.h"

void sub_14154b3c0(struct s_14154b3c0_0 *a1)
{
    struct s_14154b3c0_32 *v1;
    uint8_t v2;
    uint32_t v3, v4;

    v1 = (struct s_14154b3c0_32 *)sub_1452b3770(a1, 2, 1, 0);
    if (v1 != NULL) {
        v2 = (uint8_t)sub_14154b440(v1->f0x20_64, v1->f0x28_16, 0, 3);
    } else {
        v2 = 0;
    }
    v3 = a1->f0xfc_32;
    if (v3 == 0) {
        v4 = a1->f0x100_32;
    } else {
        v4 = v3;
    }
    if ((v4 != 0xe6dcf84c && v4 != 0x2a680852) || v2 == 0) {
        if (a1->f0x4a6_8 == 1) {
            a1->f0x4a6_8 = 0;
        }
    }
    return;
}
