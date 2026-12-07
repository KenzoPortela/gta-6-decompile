#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434c440.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/system/system_141c7e810.h"
#include "americas/src/sub_story/game/scene/scene_14434c3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e94e0 *class_1465e94e0::vf1()
{
    struct class_1465e94e0 *v1;

    v1 = (struct class_1465e94e0 *)sub_144f97130(16);
    ((struct class_1465e7c60 *)((struct class_1465e7c60 *)v1))->ctor();
    v1->vt = ((struct class_1465e94e0_vtbl *)((void *)&g_1465e94e0));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    return v1;
}
