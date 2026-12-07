#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f1a1c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

uint64_t sub_145f1a1c0(void *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;

    v1 = sub_140ebe690(g_146634750, 27, a1, a2);
    if (v1 > 26) {
        v2 = 0;
    } else {
        v3 = (v1 << 4) + (uint64_t)g_146634750;
        v2 = (uint32_t)sub_140ebe6f0(a1, *(uint64_u *)v3, a2) == 0 ? v3 : 0;
    }
    return v2;
}
