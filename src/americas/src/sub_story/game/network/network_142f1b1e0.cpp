#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f1b1e0.h"
#include "americas/src/sub_story/game/audio/audio_1412d0070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14639ee50 *class_14639ee50::vf3()
{
    struct class_14639ee50 *v1;

    v1 = (struct class_14639ee50 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_14639ee50_vtbl *)((void *)&g_14639ee50));
        v1->f0x8_32 = this->f0x8_32;
        v1->f0xc_8 = this->f0xc_8;
    }
    return v1;
}
