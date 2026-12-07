#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14033e5b0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"

int32_t sub_14033e5b0(void *a1, uint32_t a2)
{
    struct s_14033e5b0_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_bd8[16];
    uint8_t local_6b8[1688];

    sub_144eea110(local_bd8, a1, 0);
    sub_1451f54f0(local_6b8, local_bd8, 0);
    *(ptr_u *)local_bd8 = local_6b8;
    *(uint64_u *)&local_bd8[8] = 0;
    sub_14033c5e0(local_bd8);
    v1 = *(ptr_u *)local_bd8;
    if (v1 == NULL) {
        v2 = 0;
        sub_1451f5410(local_6b8);
        return v2;
    }
    for (;;) {
        v3 = sub_140aa8140(v1->f0x664_32, a2);
        v2 = v3;
        if ((uint8_t)v3 != 0) break;
        sub_14033c5e0(local_bd8);
        v1 = *(ptr_u *)local_bd8;
        if (v1 == NULL) break;
    }
    sub_1451f5410(local_6b8);
    return v2;
}
