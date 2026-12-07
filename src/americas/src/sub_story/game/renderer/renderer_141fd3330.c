#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd3330.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1e90.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"

int8_t sub_141fd3330(uint32_t a1)
{
    struct s_141fd3330_32 *v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = *(ptr_u *)&g_14abb6910;
        v2 = sub_140132650(v1->f0x8_32, v1->f0x10_64, a1);
        if (v2 != 0) {
            return (*(uint8_t *)v2 & 0x20) >> 5;
        }
    }
    return 0;
}
