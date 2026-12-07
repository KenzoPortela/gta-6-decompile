#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438331f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_140b19cc0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void class_146512660::vf60(uint32_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    ((struct class_1462e68f0 *)((struct class_1462e68f0 *)this))->vf60(a2, a3, a4);
    if (a2 != 24) {
        v1 = *(ptr_u *)(((char *)(sub_144e2a320(this->f0x9c_32))) + 40);
        if (v1 != NULL) {
            VCALL(v1, 60)(v1, a2, (uint32_t)a3, (uint32_t)a4); return;
        }
    }
    return;
}
