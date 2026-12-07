#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9490.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/text/text_140b5f990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void class_14650a610::dtor()
{
    void *v1;
    uint64_t v2, v3;

    v1 = ((char *)((void *)this)) + 72;
    this->vt = ((struct class_14650a610_vtbl *)((void *)&g_14650a610));
    this->f0x4c_32 = 0;
    v2 = this->f0x50_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint128_u *)v1 = 0;
    if (this->f0x42_16 != 0) {
        v3 = this->f0x38_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
