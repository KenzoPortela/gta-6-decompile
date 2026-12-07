#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcbf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140071eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed4d10.h"

void class_14652b870__vf19(struct class_14652b870 *self)
{
    if (((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self)   == 0) {
        sub_144ed5810(self); return;
    }
    if (self->f0x18_64 == 0) {
        self->vt->vf8(self, *(uint32_u *)&g_14abbef40); return;
    }
    return;
}
