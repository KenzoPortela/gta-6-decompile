#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2630.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

int32_t sub_1407b2630(uint32_t a1)
{
    struct s_1407b2630_32 *v1;
    uint32_t v2;

    v1 = (struct s_1407b2630_32 *)sub_144dd79f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x15e8_32;
    }
    return v2;
}
