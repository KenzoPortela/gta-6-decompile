#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144541750.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_144541750(struct class_14662d250 *a1, uint8_t a2, uint8_t a3)
{
    void *v1, *v3;
    struct s_144541750_33 *v2;
    uint64_t v4;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = (void *)a1 + 5060;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v2 == NULL) {
        return;
    }
    sub_1452b3070(local_3d8);
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
    *(uint32_u *)&local_3d8[768] = 0;
    *(uint8_t *)&local_5e[22] = 0;
    if (a3 == 0) {
        if (a2 != 0) {
            sub_1404a72c0(a1, v2->f0x5c_64, v1, local_3d8, 1);
            a1->f0x14e9_8 = 1;
            sub_144de1380(local_5e);
            return;
        }
        v3 = (void *)a1->f0x40_64;
        if (VCALL(v3, 61)(v3)   == 0) {
            v4 = 0xffffffffffffffff;
        } else {
            v4 = *(uint64_u *)(VCALL(v3, 61)(v3)   + 32);
        }
    } else {
        v4 = v2->f0x13c_64;
    }
    sub_1404a72c0(a1, v4, v1, local_3d8, 1);
    sub_144de1380(local_5e);
    return;
}
