#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212bfd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/audio/audio_1408bbb00.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"

int32_t sub_14212bfd0(struct class_146698710 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    struct s_1408bbb00_0 *v2;
    uint32_t v3;
    struct s_14212bfd0_32 *v4;
    uint8_t local_30[8];
    uint8_t local_28[5];
    uint32_t local_20;

    v1 = sub_144eac4f0(5);
    sub_140644b10(local_30, (uint32_t)v1);
    sub_140644ef0();
    v2 = (struct s_1408bbb00_0 *)a1->f0x88_64;
    if (v2 == NULL) {
        v3 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v4 = (struct s_14212bfd0_32 *)a1->f0x20_64;
        *(uint32_u *)local_28 = 1;
        local_20 = 0;
        sub_1408bbb00(v2, v4->f0x18_32, 0x595efbdc, &local_20, local_28);
        v3 = (rbx & 0xffffffffffffff00) | *(uint8_t *)&local_28[4];
    }
    sub_140645130();
    sub_140644920(local_30);
    return v3;
}
