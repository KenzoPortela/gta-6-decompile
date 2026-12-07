#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf15b0.h"
#include "americas/src/sub_story/game/system/system_140885e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ba9c60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633dcc0 *class_14633dcc0::vf3()
{
    struct class_14633dcc0 *v1;

    v1 = (struct class_14633dcc0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633dcc0_vtbl *)((void *)&g_14633dcc0));
    }
    return v1;
}
