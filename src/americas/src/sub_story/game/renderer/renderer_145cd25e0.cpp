#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cd25e0.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/script/ScriptSaveBlock.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1458dcda0.h"

void sub_145cd25e0(uint32_t a1)
{
    struct class_1462fa7e8 *v1;

    if (a1 == 2) {
        v1 = (struct class_1462fa7e8 *)sub_144f97130(56);
        if (v1 != NULL) {
            ((struct class_1462fa7e8 *)(v1))->ctor();
        }
        *(ptr_u *)&g_1478cce20 = v1;
    }
    return;
}
