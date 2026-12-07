#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t sub_1451cd980(void)
{
    uint8_t v1;
    struct s_1451cd980_32 *v2;

    if (__builtin_expect(!!(sub_145073c10() == 0), 0)) {
        v1 = 0;
    } else {
        v2 = (struct s_1451cd980_32 *)sub_145073c10();
        v1 = v2->f0xab2_8;
    }
    return v1;
}
