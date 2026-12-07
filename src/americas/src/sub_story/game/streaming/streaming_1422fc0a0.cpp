#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fc0a0.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void class_1461aa0e0::vf16(void *a2)
{
    void *v1, *v2;
    uint8_t local_e8[212];

    v1 = ((char *)((void *)this)) + 64;
    if (v1 == a2) {
        *(v256_u *)&local_e8[180] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
        *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        v2 = (void *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
        VCALL(v2, 11)(v2, local_e8, v1);
    }
    return;
}
