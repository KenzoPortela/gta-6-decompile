#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9590.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c9f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d9470.h"

void sub_1445d9590(struct s_1445d9590_0 *a1, uint64_t a2, int64_t a3)
{
    uint64_t v1, v2;

    v1 = sub_140d427b0(a2, a3);
    v2 = sub_1445d9470(a1, v1);
    if (a3 == 0 || (uint8_t)v2 == 0) {
        return;
    }
    sub_140eb5b50(a1->f0x0_64, v1 + 1, a2, a3); return;
}
