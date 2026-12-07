#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143390f70.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/task/ai_140691190.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_143390f70(struct s_143390f70_0 *a1)
{
    uint64_t v1;
    struct s_143390f70_32 *v2;
    uint8_t local_29;
    uint8_t local_28[24];

    v1 = a1->f0x18_32;
    *(uint64_u *)&local_28[16] = a1->f0x10_64;
    *(uint128_t *)local_28 = *(uint128_u *)a1;
    v2 = (struct s_143390f70_32 *)sub_140058310(local_28, v1, &local_29, 0, 0, 0);
    if (v2 != NULL) {
        sub_144e90590(v2, a1->f0x20_64, a1->f0x28_32, 0, 0);
        sub_144e90390(v2, 0xf997622b, a1->f0x2c_32);
        sub_144e90390(v2, 0x431375e1, a1->f0x30_32);
        v2->f0x38a_8 = a1->f0x34_8;
        if (local_29 == 1) {
            sub_140b6c9d0(v2); return;
        }
    }
    return;
}
