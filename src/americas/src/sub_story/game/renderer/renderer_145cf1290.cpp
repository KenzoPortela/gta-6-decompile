#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1290.h"
#include "americas/src/sub_story/game/renderer/renderer_1408af7b0.h"
#include "americas/src/sub_story/game/animation/animation_142ba6620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633dde0 *class_14633dde0::vf3()
{
    struct class_14633dde0 *v1;

    v1 = (struct class_14633dde0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633dde0_vtbl *)((void *)&g_14633dde0));
    }
    return v1;
}
