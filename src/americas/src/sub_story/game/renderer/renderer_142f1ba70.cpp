#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142f1ba70.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/text/text_14195c020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639efb0 *class_14639efb0::vf3()
{
    struct class_14639efb0 *v1;

    v1 = (struct class_14639efb0 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639efb0_vtbl *)((void *)&g_14639efb0));
        v1->f0x8_32 = this->f0x8_32;
    }
    return v1;
}
