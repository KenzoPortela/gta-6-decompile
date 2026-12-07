#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1540.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac9f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ba9c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633dcf0 *class_14633dcf0::vf3()
{
    struct class_14633dcf0 *v1;

    v1 = (struct class_14633dcf0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633dcf0_vtbl *)((void *)&g_14633dcf0));
    }
    return v1;
}
