#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144949730.h"
#include "americas/src/sub_story/game/renderer/renderer_1449465a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449476c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1449496f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14669dd20 *class_1466a2070::vf1()
{
    struct class_14669dd20 *v1;

    v1 = (struct class_14669dd20 *)sub_144f97130(32);
    if (v1 != NULL) {
        sub_1449465a0(((char *)((void *)v1)) + 16, this->f0x10_32);
        v1->vt = ((struct class_14669dd20_vtbl *)((void *)&g_14669dd20));
    }
    return v1;
}
