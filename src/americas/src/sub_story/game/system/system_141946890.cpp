#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141946890.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/streaming/streaming_141789270.h"
#include "americas/src/sub_story/game/system/system_1419468f0.h"
#include "americas/src/sub_story/game/audio/audio_1440aa8b0.h"

uint64_t class_1465e84e0::vf2(struct s_1400525e0_35 *a2)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    v1 = ((struct class_1465e83c0 *)((struct class_1465e83c0 *)this))->vf2(a2);
    v2 = (void *)this->f0x30_64;
    if (v2 != NULL) {
        v1 = VCALL(v2, 2)(v2, a2);
    }
    v3 = (void *)this->f0x38_64;
    if (v3 != NULL) {
        v1 = VCALL(v3, 2)(v3, a2);
    }
    v4 = (void *)this->f0x40_64;
    if (v4 == NULL) {
        return v1;
    }
    return VCALL(v4, 2)(v4, a2);
}
