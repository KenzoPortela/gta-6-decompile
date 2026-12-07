#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142332910.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/network/network_14191f1f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int32_t class_1461b9ae0::vf21(uint8_t a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    if (a2 == 0) {
        v1 = ((uint64_t)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)))));
        v2 = *(ptr_u *)&g_149e24da0;
        VCALL(v2, 7)(v2, v1, ((char *)((void *)this)) + 76);
    }
    v3 = *(uint32_u *)&g_14a943788;
    this->f0x4c_32 = v3;
    return v3;
}
