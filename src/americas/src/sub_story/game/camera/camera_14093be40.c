#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14093be40.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14093bed0.h"
#include "americas/src/sub_story/game/network/network_140dc7450.h"
#include "americas/src/sub_story/game/physics/physics_1421158b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"

void sub_14093be40(struct s_144e2ac90_0 *a1, void *a2, struct s_14093be40_2 *a3, struct class_14667a960 *a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint8_t local_38[24];

    v1 = sub_14093bed0(a3->f0x60_32, a4->f0xc_32);
    v2 = *(ptr_u *)a2;
    if (v2 != NULL) {
        v3 = *(uint64_u *)v2;
    } else {
        v3 = 0;
    }
    if (v3 != v1) {
        v4 = a5;
        *(ptr_u *)local_38 = a3;
        *(ptr_u *)&local_38[8] = a4;
        *(uint64_u *)&local_38[16] = v4;
        sub_144e2ac90(a1, v1, ((uint64_t)a3 & 0xffffffffffff0000) | 6, sub_1421158b0, sub_140dc7450, local_38, a2);
    }
    return;
}
