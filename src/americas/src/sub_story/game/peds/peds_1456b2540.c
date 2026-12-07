#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b2540.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/renderer/renderer_140b3e560.h"

int8_t sub_1456b2540(void)
{
    struct s_1456b2540_32 *v1;
    uint8_t v2;

    v1 = *(ptr_u *)&g_147666a48;
    if (__builtin_expect(!!(v1 == NULL || v1->f0x80_32 != 0), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_147666994 != 1;
    }
    return v2;
}
