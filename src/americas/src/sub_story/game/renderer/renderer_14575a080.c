#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a080.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407e93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b260.h"

void sub_14575a080(uint32_t a1)
{
    void *v1;

    *(uint32_u *)&g_147b98498 = a1;
    *(uint8_t *)&g_147b98468 = 1;
    v1 = (void *)sub_1407e93b0(a1);
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    *(ptr_u *)&g_147b98478 = v1;
    return;
}
