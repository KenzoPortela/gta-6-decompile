#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c03ea0.h"
#include "americas/src/sub_story/game/script/script_141977120.h"
#include "americas/src/sub_story/game/script/script_141977150.h"
#include "americas/src/sub_story/game/vfx/vfx_1448651f0.h"

void sub_144c03ea0(int32_t a1, uint8_t a2)
{
    uint64_t v1;
    void *v2;

    if (a1 <= 84) {
        v1 = sub_141977150(0);
        v2 = (void *)sub_141977120((uint32_t)v1);
        if (v2 != NULL) {
            sub_1448651f0(v2, (uint32_t)a1, a2); return;
        }
    }
    return;
}
