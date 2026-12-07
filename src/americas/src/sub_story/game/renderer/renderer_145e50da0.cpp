#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145e50da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"
#include "americas/src/sub_story/game/script/script_14089e2f0.h"
#include "americas/src/sub_story/game/script/script_14089e330.h"

void sub_145e50da0(uint64_t a1, struct class_146600350 *a2)
{
    if (a2 != NULL) {
        ((struct class_1465fcb70 *)((struct class_1465fcb70 *)a2))->ctor();
        a2->vt = ((struct class_146600350_vtbl *)((void *)&g_146600350));
    }
    return;
}
