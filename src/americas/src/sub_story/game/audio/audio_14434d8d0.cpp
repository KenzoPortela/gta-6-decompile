#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14434d8d0.h"
#include "americas/src/sub_story/game/audio/audio_14434d820.h"
#include "americas/src/sub_story/game/system/system_14434d890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e9400 *class_1465e9400::vf1()
{
    struct class_1465e9400 *v1;

    v1 = (struct class_1465e9400 *)sub_144f97130(32);
    ((struct class_1465e7d00 *)((struct class_1465e7d00 *)v1))->ctor();
    v1->vt = ((struct class_1465e9400_vtbl *)((void *)&g_1465e9400));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = this->f0x10_64;
    v1->f0x18_32 = this->f0x18_32;
    return v1;
}
