#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd2520.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428785a0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb0e0.h"

void sub_145cd2520(uint32_t a1)
{
    uint64_t v1;

    if (a1 != 8) {
        if (a1 == 2) {
            v1 = sub_1459eb190();
            sub_141af2a80(&g_1478ccd88, 2, (uint32_t)v1);
            *(ptr_u *)&g_1478ccdc0 = (void *)sub_1428b8dc0;
            *(uint32_u *)&g_1478ccdc8 = 0;
            *(uint16_u *)&g_1478ccdcc = 1280;
        }
    } else {
        *(uint32_u *)&g_1478ccd78 = 0;
    }
    return;
}
