#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142f1b330.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639eeb0 *class_14639eeb0::vf2()
{
    struct class_14639eeb0 *v1;

    v1 = (struct class_14639eeb0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639eeb0_vtbl *)((void *)&g_14639eeb0));
        v1->f0x8_64 = this->f0x8_64;
        v1->f0x10_8 = this->f0x10_8;
    }
    return v1;
}
