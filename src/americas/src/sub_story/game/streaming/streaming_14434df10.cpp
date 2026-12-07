#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14434df10.h"
#include "americas/src/sub_story/game/audio/audio_14434de70.h"
#include "americas/src/sub_story/game/system/system_14434dee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465e9460 *class_1465e9460::vf1()
{
    struct class_1465e9460 *v1;

    v1 = (struct class_1465e9460 *)sub_144f97130(24);
    ((struct class_1465e7cc0 *)((struct class_1465e7cc0 *)v1))->ctor();
    v1->vt = ((struct class_1465e9460_vtbl *)((void *)&g_1465e9460));
    v1->f0xc_8 = this->f0xc_8;
    v1->f0x8_32 = this->f0x8_32;
    v1->f0x10_64 = this->f0x10_64;
    return v1;
}
