#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b260.h"
#include "americas/src/sub_story/game/system/system_14034c4a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407e93b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14290b210.h"
#include "americas/src/sub_story/game/renderer/renderer_14575a080.h"
#include "americas/src/sub_story/game/renderer/renderer_145ebe670.h"

void sub_14290b260(void)
{
    void *v1;

    v1 = *(ptr_u *)&g_147b98478;
    *(uint8_t *)&g_147b98468 = 0;
    if (v1 != NULL) {
        VCALL(v1, 3)(v1);
        *(uint64_u *)&g_147b98478 = 0;
    }
    *(uint64_u *)&g_1498cc0e0 = 0;
    return;
}

void sub_14290b2a0(void)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1407e93f0();
    *(uint32_u *)&g_147b98470 = v1;
    if (v1 != *(uint32_u *)&g_147b98498) {
        sub_14290b260();
        sub_14575a080(*(uint32_u *)&g_147b98470);
        if (*(uint64_u *)&g_1498cc0e0 == 0) {
            sub_145ebe670(); return;
        }
    } else {
        v2 = *(ptr_u *)&g_147b98478;
        if (v2 != NULL) {
            VCALL(v2, 4)(v2); return;
        }
    }
    return;
}
