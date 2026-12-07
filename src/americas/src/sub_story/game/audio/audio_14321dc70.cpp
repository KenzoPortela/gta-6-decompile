#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14321dc70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/script/script_1416a4bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void class_1463da560::vf6()
{
    struct class_1463da678 *v1;

    if (this->f0x30_64 == 0) {
        v1 = (struct class_1463da678 *)sub_144f97130(32);
        if (v1 != NULL) {
            v1->vt = ((struct class_1463da678_vtbl *)((void *)&g_1463da678));
            v1->f0x8_32 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_32 = 0;
        }
        this->f0x30_64 = (uint64_t)v1;
    }
    return;
}
