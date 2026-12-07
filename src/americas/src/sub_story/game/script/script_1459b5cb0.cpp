#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1459b5cb0.h"
#include "americas/src/sub_story/game/text/text_141894670.h"
#include "americas/src/sub_story/game/control/control_142379480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1459b5d00.h"

struct class_1461cde50 *sub_1459b5cb0(void)
{
    struct class_1461cde50 *v1;

    v1 = (struct class_1461cde50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1461caa40 *)((struct class_1461caa40 *)v1))->ctor();
        v1->vt = ((struct class_1461cde50_vtbl *)((void *)&g_1461cde50));
        v1->f0x10_64 = (uint64_t)&g_1461cdda8;
        v1->f0x18_64 = 0;
    }
    return v1;
}
