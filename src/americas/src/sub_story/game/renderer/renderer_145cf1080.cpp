#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1080.h"
#include "americas/src/sub_story/game/audio/audio_140d6a960.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145870260.h"

struct class_14633c110 *class_14633c110::vf3()
{
    struct class_14633c110 *v1;

    v1 = (struct class_14633c110 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633c110_vtbl *)((void *)&g_14633c110));
        v1->f0x10_8 = this->f0x10_8;
    }
    return v1;
}
