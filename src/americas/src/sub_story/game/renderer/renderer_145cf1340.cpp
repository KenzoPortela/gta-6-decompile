#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1340.h"
#include "americas/src/sub_story/game/renderer/renderer_1407dff30.h"
#include "americas/src/sub_story/game/animation/animation_142ba8140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633ddb0 *class_14633ddb0::vf3()
{
    struct class_14633ddb0 *v1;

    v1 = (struct class_14633ddb0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633ddb0_vtbl *)((void *)&g_14633ddb0));
    }
    return v1;
}
