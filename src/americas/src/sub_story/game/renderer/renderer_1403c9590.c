#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9590.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

int32_t sub_1403c9590(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!((a1 >> 29) & 1), 1)) {
        return sub_144dc06c0(a2);
    }
    return 0;
}
