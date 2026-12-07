#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8c50.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_141fb8c50(uint32_t a1, uint32_t a2)
{
    struct s_141fb8c50_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_141fb8c50_32 *)sub_144fa1860(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x1558_32;
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}
