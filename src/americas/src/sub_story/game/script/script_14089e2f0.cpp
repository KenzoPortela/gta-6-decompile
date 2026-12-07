#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089e2f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401640b0.h"
#include "americas/src/sub_story/game/script/script_14089e330.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146600350 *sub_14089e2f0(void)
{
    struct class_146600350 *v1;

    v1 = (struct class_146600350 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465fcb70 *)((struct class_1465fcb70 *)v1))->ctor();
        v1->vt = ((struct class_146600350_vtbl *)((void *)&g_146600350));
    }
    return v1;
}
