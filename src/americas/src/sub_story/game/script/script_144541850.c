#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144541850.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_144541850(struct class_14662d250 *a1)
{
    void *v1;
    struct s_144541850_33 *v2;
    uint32_t v3;
    uint8_t local_3c8[890];
    uint8_t local_4e[29];

    v1 = (void *)a1 + 5364;
    if (sub_144da31b0(v1) != 0) {
        return;
    }
    if (a1->f0x14fc_8 != 0) {
        return;
    }
    v2 = *(ptr_u *)(a1->f0x48_64 + 16);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_144e66270(v2->f0x18c_32);
    if (v3 != 0xe38fcf16 && v3 != 0) {
        sub_1452b3070(local_3c8);
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 0x80;
        *(uint8_t *)&local_4e[22] = 0;
        sub_1404a72c0(a1, v2->f0x18c_64, v1, local_3c8, 1);
        if (sub_144da31b0(v1) != 0) {
            a1->f0x14fc_8 = 1;
        }
        sub_144de1380(local_4e);
    }
    return;
}
