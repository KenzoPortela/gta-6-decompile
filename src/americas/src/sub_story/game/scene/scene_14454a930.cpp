#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14454a930.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_14454a340.h"

void class_14662b4d0::vf4()
{
    void *v1;
    uint128_t v2, v3, v4;
    uint8_t local_58[64];

    if (this->f0xc4_32 != -1) {
        v1 = (void *)sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
        VCALL(v1, 29)(v1, this->f0xc4_32, local_58);
        v2 = *(uint128_t *)&local_58[16];
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        *(uint128_t *)(((char *)((void *)this)) + 128) = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))), v2);
        *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)&local_58[48];
    }
    return;
}
