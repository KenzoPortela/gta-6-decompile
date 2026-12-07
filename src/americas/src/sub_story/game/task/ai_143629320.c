#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143629320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_143629320(struct s_143629320_0 *a1, void *a2)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;
    uint8_t local_448[16];
    uint8_t local_438[148];
    uint8_t local_2b0[24];
    uint8_t local_298[392];
    uint8_t local_110[224];

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)(sub_144d9f7c0(v1) + 7984);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_144f3a1d0(v1);
    if (v3 == 0) {
        v4 = 1;
    } else {
        ((int32_t (*)(FD_ANYARGS))sub_144edcff0)(v3 + 5136, 0,   &v5);
        v4 = (uint32_t)v5 == 0;
    }
    sub_1452a2590(local_438);
    *(uint32_u *)&local_438[144] = 0xe4df46d5;
    VCALL(v2, 9)(v2, local_448, v4);
    sub_145338810(local_438, local_448);
    sub_140908a10(local_298, 0, 67, 5000, local_438, 1, 1);
    sub_1452a2530(a1, a2, local_298, 1);
    sub_1452a2430(local_110);
    sub_1452a2430(local_2b0);
    return;
}
