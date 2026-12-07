#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1490.h"
#include "americas/src/sub_story/game/renderer/renderer_140652890.h"
#include "americas/src/sub_story/game/animation/animation_142ba8960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14633dd20 *class_14633dd20::vf3()
{
    struct class_14633dd20 *v1;

    v1 = (struct class_14633dd20 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633dd20_vtbl *)((void *)&g_14633dd20));
    }
    return v1;
}
