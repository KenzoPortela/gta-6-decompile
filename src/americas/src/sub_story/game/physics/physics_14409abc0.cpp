#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409abc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/task/ai_141cc8430.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"

struct class_1465a2930 *class_1465a2930::vf0()
{
    struct class_1465a2930 *v1;

    v1 = (struct class_1465a2930 *)sub_144097c70();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(this)));
        v1->vt = ((struct class_1465a2930_vtbl *)((void *)&g_1465a2930));
        v1->f0x18_64 = this->f0x18_64;
    }
    return v1;
}
